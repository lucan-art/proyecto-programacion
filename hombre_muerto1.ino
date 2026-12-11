// C++ code
//
int led1=8;
int led2=7;
int led3=6;
int led4=5;
int led5=9;
int pulsador=4;
bool vivo=false;
void setup()
{
  Serial.begin(9600);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);
  pinMode(pulsador, INPUT);
  
}

void loop()
{
  digitalWrite(led1, HIGH); 
  digitalWrite(led2, HIGH);
  digitalWrite(led3, HIGH);
  digitalWrite(led4, HIGH);
  digitalWrite(led5, HIGH); //Estos digitalWrite, todos leds ON
  vivo=false;
  if (vivo==false){
      	delay(1000);
    digitalWrite(led1, LOW); //Si no se pulsa Pulsador, sigue
    delay(1000);
  }
  if (digitalRead(pulsador)==HIGH){
  	vivo=true; //Si se pulsa pulsdor empieza de nuevo
  }
  if (vivo==false){
    delay(1000);
    digitalWrite(led2, LOW);//Si no se pulsa Pulsador, sigue
    delay(1000);
  }
  if (digitalRead(pulsador)==HIGH){
  	vivo=true; //Si se pulsa pulsdor empieza de nuevo
  }
  if (vivo==false){
    digitalWrite(led3, LOW);//Si no se pulsa Pulsador, sigue
    delay(1000);
  }
  if (digitalRead(pulsador)==HIGH){
  	vivo=true; //Si se pulsa pulsdor empieza de nuevo
  }
  if (vivo==false){
    digitalWrite(led4, LOW); //Si no se pulsa Pulsador, sigue
    delay(1000);
  }
  if (digitalRead(pulsador)==HIGH){
  	vivo=true; //Si se pulsa pulsdor empieza de nuevo
  }
  if (vivo==false){
    digitalWrite(led5, LOW); //Si no se pulsa Pulsador, sigue
  	delay(1000);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    digitalWrite(led4, HIGH);
    digitalWrite(led5, HIGH); 
    delay (100);  // Si no se pulsa nada parpadea, y empieza
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);
    digitalWrite(led5, LOW);
    delay (100);  // Si no se pulsa nada parpadea, y empieza
  }
}