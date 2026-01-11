const int ledPin = 9; // Use a pin that supports PWM (e.g., 3, 5, 6, 9, 10, 11)

void setup() {
  pinMode(ledPin, OUTPUT); // Initialize the LED pin as an output
}

void loop() {
  // Ramp the brightness up from 0 to 255 (the rising edge of the sawtooth)
  for (int brightness = 0; brightness <= 255; brightness++) {
    analogWrite(ledPin, brightness); // Set the LED brightness
    delay(50); // Wait for a short time (adjust this for speed)
  }
  
  // The brightness value immediately drops back to 0 at the end of the loop, 
  // creating the "instant drop" effect of a sawtooth wave.
  // The loop() function then immediately restarts the "ramp up" cycle.
}