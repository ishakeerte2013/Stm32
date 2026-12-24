#define BUTTON_PIN PA0
#define LED_PIN    PA1

void setup()
{
  // Configure button as input
  pinMode(BUTTON_PIN, INPUT_PULLDOWN);

  // Configure LED as output
  pinMode(LED_PIN, OUTPUT);

  // Initially turn LED OFF
  digitalWrite(LED_PIN, LOW);
}

void loop()
{
  // Read the button state
  int buttonState = digitalRead(BUTTON_PIN);

  // If button is pressed
  if (buttonState == HIGH)
  {
    digitalWrite(LED_PIN, HIGH);
  }
  else
  {
    // If button is released
    digitalWrite(LED_PIN, LOW);
  }
}
