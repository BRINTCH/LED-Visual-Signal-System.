/* 
 * PROJECT: LED-Visual-Signal-System v1.0
 * CREATOR: BRINTCH (Inventor & Tech Enthusiast)
 * MODE: Double-Pulse Heartbeat (Aviation Style)
 */

const int signalPin = 12; // Output pin for the status LED

void setup() {
  pinMode(signalPin, OUTPUT); // Initialize Digital Pin 12 as an Output
}

void loop() {
  // --- First Pulse ---
  digitalWrite(signalPin, HIGH); // Turn LED ON
  delay(100);                    // Quick flash
  digitalWrite(signalPin, LOW);  // Turn LED OFF
  delay(100);                    // Short pause

  // --- Second Pulse ---
  digitalWrite(signalPin, HIGH); // Turn LED ON
  delay(100);                    // Quick flash
  digitalWrite(signalPin, LOW);  // Turn LED OFF
  
  // --- Long Pause (Heartbeat) ---
  delay(1200);                   // Wait before next double-flash
}

