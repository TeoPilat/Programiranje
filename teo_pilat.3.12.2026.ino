#define zelenaLED 10
#define zutaLED 11
#define crvenaLED 12
#define tipkalo1 2
#define tipkalo2 3
  
byte rezimRada;
bool stanjeTipkala1;
bool stanjeTipkala2;

void setup(){
  Serial.begin(9600);
  
  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);
  
  
  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
  
  Serial.println("-----POČETAK-----");
}

void loop(){
  stanjeTipkala1=digitalRead(tipkalo1);
  stanjeTipkala2=digitalRead(tipkalo2);
  
  Serial.print("Tipkalo IZBOR: ");
  Serial.println(stanjeTipkala1);
  
  Serial.print("Tipkalo RESET: ");
  Serial.println(stanjeTipkala2);
  
  if (stanjeTipkala == LOW){
    rezimRada=0;
  }
  if (stanjeTipkala1==LOW){
    rezimRada= (rezimRada + 1) %4 o

  }
  delay(250);
  }