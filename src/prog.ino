/* int temperatura = 0;

void setup(){
	Serial.begin(115200);
}

void loop() {
  temperatura = 25.7;  
  Serial.println(temperatura);
  delay(1000);
} */

/* float temperatura = 0;

void setup(){
	Serial.begin(115200);
}

void loop() {
  temperatura = 25.7;  
  Serial.printf("\n%.2f" , temperatura);
  delay(1000);
} */

bool ledLigado = 0;

void setup() {
  pinMode(23, OUTPUT);
}

void loop() {
  digitalWrite(23, ledLigado);
  delay(1000);
  ledLigado = 2;   // tentativa de ligar o LED
}
