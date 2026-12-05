const int LED_A = 8;
const int LED_B = 9;
const int LED_C = 10;
const int LED_D = 11;

const int BTN_LEFT = A2;
const int BTN_RIGHT = A3;
const int BTN_FORWARD = A4;
const int BTN_STOP = A5;

void setMotors(bool a, bool b, bool c, bool d) {
  digitalWrite(LED_A, a);
  digitalWrite(LED_B, b);
  digitalWrite(LED_C, c);
  digitalWrite(LED_D, d);
}

void setup() {
  pinMode(LED_A, OUTPUT);
  pinMode(LED_B, OUTPUT);
  pinMode(LED_C, OUTPUT);
  pinMode(LED_D, OUTPUT);

  pinMode(BTN_LEFT, INPUT_PULLUP);
  pinMode(BTN_RIGHT, INPUT_PULLUP);
  pinMode(BTN_FORWARD, INPUT_PULLUP);
  pinMode(BTN_STOP, INPUT_PULLUP);

  setMotors(0, 0, 0, 0);
}

void loop() {
  if (digitalRead(BTN_LEFT) == LOW)    setMotors(0, 1, 0, 1);
  if (digitalRead(BTN_RIGHT) == LOW)   setMotors(1, 0, 1, 0);
  if (digitalRead(BTN_FORWARD) == LOW) setMotors(1, 1, 1, 1);
  if (digitalRead(BTN_STOP) == LOW)    setMotors(0, 0, 0, 0);
}