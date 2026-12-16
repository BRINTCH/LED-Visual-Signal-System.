// LED Visual Signal System | BRINTCH
const uint8_t signalPin = 12;
char mode = 'H';
uint32_t cycleStart;

void setup() {
  pinMode(signalPin, OUTPUT);
  Serial.begin(9600);
  cycleStart = millis();
}

void loop() {
  const uint32_t now = millis();
  if (Serial.available()) {
    char cmd = Serial.read();
    if (cmd == 'H' || cmd == 'B' || cmd == '1' || cmd == '0') {
      mode = cmd;
      cycleStart = now;
    } else if (cmd == '?') {
      Serial.println(mode);
    }
  }

  // Unsigned elapsed time survives millis() rollover. Keep the phase
  // aligned even if another task takes longer than one cycle.
  const uint16_t period = mode == 'B' ? 1000 : 1500;
  uint32_t phase = now - cycleStart;
  if (phase >= period) {
    phase %= period;
    cycleStart = now - phase;
  }

  bool on = mode == '1';
  if (mode == 'H') on = phase < 100 || (phase >= 200 && phase < 300);
  if (mode == 'B') on = phase < 500;
  digitalWrite(signalPin, on ? HIGH : LOW);
}
