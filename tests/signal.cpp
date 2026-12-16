#include <cassert>
#include <cstdint>

enum { LOW, HIGH, OUTPUT };
uint32_t tick;
uint32_t millis() { return tick; }
int led;
void pinMode(int pin, int dir) { assert(pin == 12 && dir == OUTPUT); }
void digitalWrite(int pin, int value) { assert(pin == 12); led = value; }
struct {
  char input, reply;
  void begin(int rate) { assert(rate == 9600); }
  bool available() { return input != 0; }
  char read() { char c = input; input = 0; return c; }
  void println(char c) { reply = c; }
} Serial;
#include "../VisualSignal/VisualSignal.ino"

void check(uint32_t delta, int expected, char cmd = 0) {
  tick += delta;
  Serial.input = cmd;
  loop();
  assert(led == expected);
}

int main() {
  tick = UINT32_MAX - 149;
  setup();
  for (int i = 0; i < 3000; ++i) {
    int t = i % 1500;
    check(i != 0, t < 100 || (t >= 200 && t < 300));
  }
  check(0, HIGH, 'B');
  check(499, HIGH);
  check(1, LOW, '\n');
  check(2001, LOW, 'x');
  check(499, HIGH, '?');
  assert(Serial.reply == 'B');
  check(1, LOW, '0');
  check(5000, LOW);
  check(1, HIGH, '1');
  check(600, HIGH);
  check(1, HIGH, 'H');
  check(100, LOW);
}
