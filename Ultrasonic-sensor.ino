// Arduino Radar - Ultrasonic sensor (HC-SR04) + Servo (SG90), over Serial at 9600 baud and proper visualising properly in Serial Monitor

#include <Servo.h>

const int TRIG_PIN  = 10;
const int ECHO_PIN  = 11;
const int SERVO_PIN = 12;

const int MIN_ANGLE = 15;     
const int MAX_ANGLE = 165;
const int STEP_DELAY = 30;    

Servo radarServo;

int getDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 5000UL);  // timeout ~ 4 m
  if (duration == 0) return 0;                        // no echo = nothing found
  return (int)(duration * 0.34 / 2);                 // time -> cm
}

void sendReading(int angle) {
  int d = getDistanceCm();
  Serial.print(angle);
  Serial.print(",");
  Serial.print(d);
  Serial.print(".");
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  Serial.begin(9600);
  radarServo.attach(SERVO_PIN);
  radarServo.write(MIN_ANGLE);
  delay(500);
}

void loop() {
  for (int a = MIN_ANGLE; a <= MAX_ANGLE; a++) {     // sweep left -> right
    radarServo.write(a);
    delay(STEP_DELAY);
    sendReading(a);
  }
  for (int a = MAX_ANGLE; a >= MIN_ANGLE; a--) {     // sweep right -> left
    radarServo.write(a);
    delay(STEP_DELAY);
    sendReading(a);
  }
}
