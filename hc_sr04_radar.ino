// Arduino Uno + HC-SR04 Ultrasonic Hand Radar
// Pinout: Trig -> D8, Echo -> D9, VCC -> 5V, GND -> GND
// Serial communication: 9600 baud (outputs distance as an integer in cm)

const int TRIG_PIN = 8;
const int ECHO_PIN = 9;
const unsigned long ECHO_TIMEOUT_US = 30000UL; // ~500 cm max wait timeout
const int OUT_OF_RANGE_CM = 999;

// Performs a single ultrasonic distance measurement (in cm)
int measureDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT_US);
  if (duration == 0) {
    return OUT_OF_RANGE_CM;
  }

  return (int)(duration * 0.0343f / 2.0f);
}

// Takes the median of 3 readings to filter out sudden noise/spikes
int readFilteredDistanceCm() {
  int a = measureDistanceCm();
  delay(20);
  int b = measureDistanceCm();
  delay(20);
  int c = measureDistanceCm();

  if ((a <= b && b <= c) || (c <= b && b <= a)) return b;
  if ((b <= a && a <= c) || (c <= a && a <= b)) return a;
  return c;
}

void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  digitalWrite(TRIG_PIN, LOW);
}

void loop() {
  int distanceCm = readFilteredDistanceCm();
  Serial.println(distanceCm);
  delay(20);
}
