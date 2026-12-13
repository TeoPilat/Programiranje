#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjetipkalo1;
bool stanjetipkalo2;

unsigned int vrijeme1 = 200;
unsigned int vrijeme2 = 150;
void setup() {
  Serial.begin(9600);

  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
}
void loop(){
 stanjetipkalo1 = digitalRead(tipkalo1);
 stanjetipkalo2 = digitalRead(tipkalo2);

 if (stanjetipkalo1 == LOW){
  for (byte pin = 10; pin <= 12; pin++) {
    Serial.print("Smjer napred | Aktivni pin: ");
    Serial.println(pin);

    digitalWrite(pin, HIGH);
    delay(vrijeme1);
    digitalWrite(pin, LOW);
  }
  for (byte pin = 12; pin >= 10; pin--) {
    Serial.print("Smjer natrag | Aktivni pin: ");
    Serial.println(pin);

    digitalWrite(pin, HIGH);
    delay(vrijeme1);
    digitalWrite(pin, LOW);
  }
 }
  if (stanjetipkalo2 == LOW){
    for (byte i = 1; i <= 5; i++) {
      Serial.print("Alarm impuls: ");
      Serial.print(i);
      Serial.println(" / 5");

      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, HIGH);
      delay(vrijeme2);

      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      delay(vrijeme2);
    }
  }
}
