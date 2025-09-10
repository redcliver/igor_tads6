int analogico = A3;
int ledDia = 9;
int ledNoite = 8;

int valor = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledDia, OUTPUT);
  pinMode(ledNoite, OUTPUT);
  pinMode(analogico, INPUT);
}

void loop() {
  valor = analogRead(analogico);
  if (valor <= 300){
    Serial.println("|Está dia...");
    digitalWrite(ledNoite, LOW);
    digitalWrite(ledDia, HIGH);
  }
  else {
    Serial.println("|Está noite...");
    digitalWrite(ledDia, LOW);
    digitalWrite(ledNoite, HIGH);
  }
}