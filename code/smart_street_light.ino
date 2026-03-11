/*
 IoT Based Smart Street Light Management System
 Authors:
 Aishwarya Kowta
 Diya Theyashery
 Priyal Baraya

 Components:
 LDR Sensor
 IR Sensor
 ESP8266 NodeMCU
 LED Street Light
 WiFi Monitoring
*/

#define LDR_PIN A0
#define IR_PIN D5
#define LIGHT_PIN D2

int ldrValue;
int motion;

void setup() {

  Serial.begin(9600);

  pinMode(IR_PIN, INPUT);
  pinMode(LIGHT_PIN, OUTPUT);

}

void loop() {

  ldrValue = analogRead(LDR_PIN);
  motion = digitalRead(IR_PIN);

  Serial.print("Light Intensity: ");
  Serial.println(ldrValue);

  Serial.print("Motion: ");
  Serial.println(motion);

  // If night
  if (ldrValue < 500)
  {
      // motion detected
      if (motion == HIGH)
      {
          digitalWrite(LIGHT_PIN, HIGH);
          Serial.println("Street Light ON");
      }
      else
      {
          digitalWrite(LIGHT_PIN, LOW);
          Serial.println("Street Light OFF");
      }
  }
  else
  {
      digitalWrite(LIGHT_PIN, LOW);
      Serial.println("Daytime Light OFF");
  }

  delay(2000);
}