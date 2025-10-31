#include "BluetoothSerial.h"
BluetoothSerial SerialBT;

#define s 150    //base speed
#define t 150    //turning speed
#define IN1 18   // Motor1 direction pin
#define IN2 19  // Motor1 direction pin
#define IN3 21  // Motor2 direction pin
#define IN4 22  // Motor2 direction pin
#define en1 5
#define en2 4


void setup() {

  Serial.begin(115200);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  SerialBT.begin("ESP32");
  Serial.println("Bluetooth Started! Connect to 'ESP32'");
}

void loop() {

  if (SerialBT.available()) {
    char incomingChar = SerialBT.read();
    switch (incomingChar) {
      case 'f':
        moveforward();
        Serial.println("f");
        break;
      case 'r':
        turnRight();
        Serial.println("r");
        break;
      case 'l':
        turnLeft();
        Serial.println("l");
        break;
      case 'b':
        movereverse();
        Serial.println("b");
        break;
      case 's':
        stopMotors();
        Serial.println("s");
        break;
    }
  }
}

void turnRight() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(en1, t);  // Adjust speed here
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(en2, t);  // Adjust speed here
}

void turnLeft() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(en1, t);  // Adjust speed here
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(en2, t);  // Adjust speed here
}


void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  analogWrite(en1, 0);  // Stop motor
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(en2, 0);  // Stop motor
}

void moveforward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(en1, s);  // Adjust speed here
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(en2, s);  // Adjust speed here
}
void movereverse() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(en1, s);  // Adjust speed here
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(en2, s);  // Adjust speed here
}



