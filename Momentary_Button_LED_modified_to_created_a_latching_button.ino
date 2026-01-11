/*
Press the button to toggle the state of the LED.
LED is external, and is connected to pin D9.
Button is external, and is connected to pin D2.
*/

int ledPin = 9;
int buttonPin = 2;

bool pressed = false;
bool wasPressed = false;
bool lightToggle = false;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT);

  Serial.begin(9600);
}

void loop() {
  
  wasPressed = pressed;
  pressed = digitalRead(buttonPin);
  Serial.println(pressed, wasPressed);

  if (pressed && !wasPressed) // button has been pressed
  {
    lightToggle = !lightToggle;
  }
    digitalWrite(ledPin, lightToggle);
  }