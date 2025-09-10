int luz_geral = 13;

int luz_portao = 12;
int luz_corredor = 11;
int luz_quarto = 10;
int luz_sala = 9;
int luz_cozinha = 8;

int luz_irrigador = 7;

boolean sensor_chuva = false;
boolean ciclo_dia = false;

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
  for (int hor = 0; hor < 24; hor++) {
    for (int min = 0; min < 60; min++) {
      for (int seg = 0; seg < 60; seg++) {
        
        if ((hor >= 18 && hor <= 23) || (hor >= 0 && hor <= 6)) {
          digitalWrite(luz_geral, HIGH);
          ciclo_dia = false;
        } else {
          digitalWrite(luz_geral, LOW);
          ciclo_dia = true;
        }

        if (hor == 18 && min == 0 && seg == 0) {
          String mensageInfo = String(hor) + ":" + String(min) + " - NOITE";
          Serial.println(mensageInfo);
          Serial.println("INICIANDO SEQUENCIA EX 2");
          Serial.println("LIGANDO LUZ PORTÃO");
          digitalWrite(luz_portao, HIGH);
          delay(3000);
          Serial.println("LIGANDO LUZ CORREDOR");
          digitalWrite(luz_corredor, HIGH);
          delay(4000);
          Serial.println("LIGANDO LUZ SALA");
          digitalWrite(luz_sala, HIGH);   
          Serial.println("DESLIGANDO LUZ PORTAO");
          digitalWrite(luz_portao, LOW);         
          delay(1000);      
          Serial.println("DESLIGANDO LUZ CORREDOR");
          digitalWrite(luz_corredor, LOW); 
          delay(5000);      
          Serial.println("LIGANDO LUZ COZINHA");
          digitalWrite(luz_cozinha, HIGH);     
          Serial.println("LIGANDO LUZ QUARTO");
          digitalWrite(luz_quarto, HIGH);    
          delay(5000);      
          Serial.println("DESLIGANDO LUZ QUARTO");       
          digitalWrite(luz_quarto, LOW);     
          Serial.println("DESLIGANDO LUZ SALA");
          digitalWrite(luz_sala, LOW);  
          Serial.println("DESLIGANDO LUZ COZINHA");
          digitalWrite(luz_cozinha, LOW);                           
          delay(1000);
          Serial.println("FINALIZADO SEQUENCIA EX 2");
          delay(1000);                        
        }
      }

      // VARIÁVEL PARA SIMULAR O SENSOR DE CHUVA
      if (hor >= 10 && hor < 11) {
        delay(100);
      }

      if ((hor == 10 && min > 15) && (hor == 10 && min < 45)) {
        sensor_chuva = true;
      } else {
        sensor_chuva = false;
      }

      if ((hor >= 10 && hor < 11) && (sensor_chuva == true)) {
        digitalWrite(luz_irrigador, HIGH);
      } else {
        digitalWrite(luz_irrigador, LOW);
      }

      if (ciclo_dia == true && sensor_chuva == false) {
        String mensagemDia = String(hor) + ":" + String(min) + " - DIA - SEM CHUVA";
        Serial.println(mensagemDia); 
      }
      if (ciclo_dia == true && sensor_chuva == true) {
        String mensagemDia = String(hor) + ":" + String(min) + " - DIA - COM CHUVA";
        Serial.println(mensagemDia); 
      } 
      if (ciclo_dia == false) {
        String mensagemNoite = String(hor) + ":" + String(min) + " - NOITE";
        Serial.println(mensagemNoite);
      }
           
    }
  }
}
