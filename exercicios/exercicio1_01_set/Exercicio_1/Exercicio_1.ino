int luz_geral = 13;

void setup() {
  pinMode(luz_geral, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  for(int hor = 6; hor < 24; hor++) {
    for(int min = 0; min < 60; min++) {
      for(int seg = 0; seg < 60; seg++) {
        
        if ((hor >= 18 && hor <= 23) || (hor >= 0 && hor <= 6)) {
          digitalWrite(luz_geral, HIGH);
        } else {
          digitalWrite(luz_geral, LOW);
        }
        String mensagem = String(hor) + ":" + String(min) + ":" + String(seg);
        Serial.println(mensagem);
      }
    }
  }
}
