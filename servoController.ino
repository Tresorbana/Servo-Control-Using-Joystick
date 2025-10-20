#include <Servo.h>

const int joystickX = A0;
const int joystickY = A1;
const int servoXPin = 9;
const int servoYPin = 10;

Servo servoX;
Servo servoY;

int joyXValue;
int joyYValue;
int servoXAngle;
int servoYAngle;

void setup() {
    servoX.attach(servoXPin);
    servoY.attach(servoYPin);
    Serial.begin(9600);
}

void loop() {
    joyXValue = analogRead(joystickX);
    joyYValue = analogRead(joystickY);

    servoXAngle = map(joyXValue, 0, 1023, 0, 180);
    servoYAngle = map(joyYValue, 0, 1023, 0, 180);

    servoX.write(servoXAngle);
    servoY.write(servoYAngle);

    Serial.print("JoystickX: "); 
    Serial.print(joyXValue); 
    Serial.print(" -> ServoX: "); 
    Serial.println(servoXAngle);

    Serial.print("JoystickY: "); 
    Serial.print(joyYValue); 
    Serial.print(" -> ServoY: "); 
    Serial.println(servoYAngle);

    delay(15);
}
