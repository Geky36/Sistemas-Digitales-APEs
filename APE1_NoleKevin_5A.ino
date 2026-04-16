int pinLed = 13; 
int contador = 0;
byte estadoLed = 0;

void setup() {
Serial.begin(9600);
pinMode(pinLed, OUTPUT);
estadoLed = estadoLed | (1 << 0);
}

void loop() {
estadoLed = estadoLed ^ 0b00000001;
if ((estadoLed & 1)==1){
  digitalWrite(pinLed, HIGH); // Enciende el LED
} else{
  digitalWrite(pinLed, LOW);
}
delay(500);
contador = (contador +1 )%8;
Serial.println(1 << contador);
delay(500);
}
