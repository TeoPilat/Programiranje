#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjeTipkeIzbor;
bool stanjeTipkeReset;
bool zadnjeStanjeIzbor;
byte rezimRada = 0;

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

void loop() {
  stanjeTipkeIzbor = digitalRead(tipkalo1);
  stanjeTipkeReset = digitalRead(tipkalo2);

  if (stanjeTipkeReset == LOW) {
    rezimRada = 0;
  }

  if (stanjeTipkeIzbor == LOW && zadnjeStanjeIzbor == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
    delay(50);
  }

zadnjeStanjeIzbor = stanjeTipkeIzbor;
Serial.print("Režim rada: ");
Serial.println(rezimRada);
switch(rezimRada){
  case 0:
  digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, LOW);
  Serial.println("REzim 0: ISKLJUCENO");
  break;
 case 1:
  digitalWrite(zelenaLED, HIGH);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, LOW);
  Serial.println("REzim 1: EKO RADA");
  break;
  case 2:
  digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, HIGH);
  digitalWrite(crvenaLED, LOW);
  Serial.println("REzim 2: POJACANI RAD");
  break;
  case 3:
  digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, HIGH);
  Serial.println("Rezim 3: MAKSIMALNO PREOTERECENJE");
  break;
  default:
  digitalWrite(zelenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(crvenaLED, LOW);
  Serial.println("GREŠKA: NEPOZNATI REZIM");
  break;
}


}

