
const int ledPIN = 7;
const int BOTON = 6;
int estadoAnterior = HIGH;
void setup() {
  
  Serial.begin(9600);
  
  pinMode(ledPIN, OUTPUT);

  pinMode(BOTON, INPUT_PULLUP);

  Serial.begin(9600);
}

void loop() {

  int estadoActual = digitalRead(BOTON);
  if (digitalRead(BOTON) == LOW) {

    Serial.println("1");
  }

  delay(100);


  if (Serial.available() > 0) {

    String dato = Serial.readStringUntil('\n');

    dato.trim();

    if (dato == "ON") {

      digitalWrite(ledPIN, HIGH);
    }

    if (dato == "OFF") {

      digitalWrite(ledPIN, LOW);
    }
  }
}