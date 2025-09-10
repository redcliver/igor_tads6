int luz_geral = 13;

int luz_portao = 12;
int luz_corredor = 11;
int luz_quarto = 10;
int luz_sala = 9;
int luz_cozinha = 8;

void setup() {
  Serial.begin(9600);  
  pinMode(luz_geral, OUTPUT);

  pinMode(luz_portao, OUTPUT);
  pinMode(luz_corredor, OUTPUT);  
  pinMode(luz_quarto, OUTPUT);
  pinMode(luz_sala, OUTPUT);
  pinMode(luz_cozinha, OUTPUT);
}

void loop() {
  for (int hor = 17; hor < 24; hor++) {
    for (int min = 0; min < 60; min++) {
      for (int seg = 0; seg < 60; seg++) {
        
        if ((hor >= 18 && hor <= 23) || (hor >= 0 && hor <= 6)) {
          digitalWrite(luz_geral, HIGH);
        } else {
          digitalWrite(luz_geral, LOW);
        }

        if (hor == 18 && min == 0 && seg == 0) {
          digitalWrite(luz_portao, HIGH);
          delay(3000);
          digitalWrite(luz_corredor, HIGH);
          delay(4000);
          digitalWrite(luz_sala, HIGH);   
          digitalWrite(luz_portao, LOW);         
          delay(1000);      
          digitalWrite(luz_corredor, LOW); 
          delay(5000);      
          digitalWrite(luz_cozinha, HIGH);     
          digitalWrite(luz_quarto, HIGH);    
          delay(5000);      
          digitalWrite(luz_portao, LOW);     
          digitalWrite(luz_corredor, LOW);             
          digitalWrite(luz_quarto, LOW);     
          digitalWrite(luz_sala, LOW);  
          digitalWrite(luz_cozinha, LOW);                                                   
        }

        String mensagem = String(hor) + ":" + String(min) + ":" + String(seg);
        Serial.println(mensagem);
      }
    }
  }
}
