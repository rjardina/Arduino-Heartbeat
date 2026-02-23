// Arduino heartbeat
// by Ryan Jardina ~ KF5EKB
// Released under the GNU GPL v2

// A simple blink function that only uses two lines of code.
// Use this in all my sketches to see if the code is still running.

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);                    // Turns the pin to an output for heartbeat
}

void loop() {
  digitalWrite(LED_BUILTIN, millis() >> 9 & 1);    // Heartbeat to see if code is cycling
    // Is the nineth places of the millis counter on or off?
    // If so then make LED the same state. 
    // Flashes about one 1hz or once a second (1024 millseconds)
}