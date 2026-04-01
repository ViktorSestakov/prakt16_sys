#define LED_GREEN 7
#define LED_YELLOW 5
#define LED_RED 2

bool isConfigured = false;
int input_time = 0;

void setup() {
  Serial.begin(9600);
  Serial.println("\nВведите время свечения сигнала светофора! (от 1 до 30 секунд)");

  while (Serial.available() == 0) {
  }

  input_time = Serial.parseInt();

  if (input_time >= 1 && input_time <= 30) {
    isConfigured = true;

    pinMode(LED_GREEN, OUTPUT);
    pinMode(LED_YELLOW, OUTPUT);
    pinMode(LED_RED, OUTPUT);

    Serial.println("Успешно задано время свечения сигнала светофора!");
  } else {
    Serial.println("Введено не верное время число! Перезапустите плату и попробуйте снова!");
  }

}

void loop() {
  if (isConfigured) {
    digitalWrite(LED_GREEN, HIGH);
    digitalWrite(LED_YELLOW, LOW);
    digitalWrite(LED_RED, LOW);
    delay(input_time*1000);
      
    digitalWrite(LED_GREEN, LOW);
    digitalWrite(LED_YELLOW, HIGH);
    digitalWrite(LED_RED, LOW);
    delay(1500);
      
    digitalWrite(LED_GREEN, LOW);
    digitalWrite(LED_YELLOW, LOW);
    digitalWrite(LED_RED, HIGH);
    delay((input_time*1000) * 2);

    digitalWrite(LED_GREEN, LOW);
    digitalWrite(LED_YELLOW, HIGH);
    digitalWrite(LED_RED, LOW);
    delay(1500);
  }
}
