

int rezimRada = 0;

int stanjeTipkala1 = HIGH;
int prethodnoStanjeTipkala1 = HIGH;

void setup() {
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  pinMode(zelenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(crvenaLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  stanjeTipkala1 = digitalRead(tipkalo1);

  if (prethodnoStanjeTipkala1 == HIGH && stanjeTipkala1 == LOW) {
    rezimRada = (rezimRada + 1) % 4;
  }

  prethodnoStanjeTipkala1 = stanjeTipkala1;

  if (digitalRead(tipkalo2) == LOW) {
    rezimRada = 0;
  }

  switch (rezimRada) {

    case 0:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Rezim 0: ISKLJUCENO.");
      break;

    case 1:
      digitalWrite(zelenaLED, HIGH);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Rezim 1: EKO RADA.");
      break;

    case 2:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Rezim 2: POJACANI RAD.");
      break;

    case 3:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, HIGH);
      Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE.");
      break;

    default:
      digitalWrite(zelenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(crvenaLED, LOW);
      Serial.println("Greska: Nepoznat rezim!");
      break;
  }

  delay(50);
}
