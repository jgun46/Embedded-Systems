void setup() {
  Serial.begin(9600);  // Match the baud rate in the Node.js script
  Serial.println("Arduino ready to receive temperature data");
}

void loop() {
  if (Serial.available() > 0) {
    String tempString = Serial.readStringUntil('\n');  // Read the temperature string
    int temp = tempString.toInt();  // Convert to integer

    // Do something with the temperature, e.g., print it
    Serial.print("Received temperature: ");
    Serial.print(temp);
    Serial.println("°C");

    // Add your code here to control LEDs, LCD, etc. based on temperature
    // For example:
    // if (temp > 20) {
    //   digitalWrite(LED_PIN, HIGH);  // Turn on LED if warm
    // } else {
    //   digitalWrite(LED_PIN, LOW);
    // }
  }
}