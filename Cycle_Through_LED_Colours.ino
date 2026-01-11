  /*
Cycles through 7 LED colours every time a momentary button is pressed.
RGB LED is external, and is connected to the following pins:
Red: D9
Green: D10
Blue: D11

Button is external, and is connected to pin D2.
*/

long time = 0; // sets the time variable
int counter = 0; // counts how many times the button has been pressed
const int LED_R = 9; 
const int LED_G = 10;
const int LED_R = 11; 
int buttonState = 0; // depending on if the button is pressed will be either HIGH or LOW
const int buttonPin = 2; 
int delayTime = 150;
long debounce = 200; // minimum number of milliseconds needed for the RGB LED to change colours

void setup() {
  pinMode(LED_R, OUTPUT); 
  pinMode(LED_G, OUTPUT); 
  pinMode(LED_B, OUTPUT); 
  pinMode(buttonPin, INPUT); 
}

void loop() {
  buttonState = digitalRead(buttonPin); // reads the button 
  if (buttonState == LOW && millis() - time > debounce)
  {
  counter++; // increments the counter variable by one, button has been pressed
  time = millis();
  }
  if (counter == 0 { 
    setColor(0, 0, 0); 
  }
  else if (counter == 1) { 
    setColor(255, 0, 0); // Red colour (full red, no green, no blue)
  }
  else if (counter == 2) { 
    setColor(255, 255, 0); // Yellow colour (full red, full green, no blue)
  }
  else if (counter == 3) { 
    setColor(0, 255, 0); // Green colour (no red, full green, no blue)
  }
  else if (counter == 4) { 
    setColor(0, 255, 255); // Cyan colour (no red, full green, full blue)
  }
  else if (counter == 5){ 
    setColor(0, 0, 255);  // Blue colour (no red, no green, full blue)
  }
  else if (counter == 6) {
    setColor(255, 0, 255); // Magenta colour (full red, no green, full blue)
  }
  else if (counter == 7) {
    setColor(255, 255, 255); // White colour (full red, full green, full blue)
  }
  else if (counter > 7){ // resets if there are no more colors to switch to
    counter = 0;
  }
}

void setColor(int redValue, int greenValue, int blueValue){ 
  analogWrite(LED_R, redValue); 
  analogWrite(LED_G, greenValue); 
  analogWrite(LED_B, blueValue); 
}