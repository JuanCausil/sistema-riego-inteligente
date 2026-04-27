int sensorPin = A0;
int potPin = A1;
int motorPin = 7;

void setup() {
  pinMode(motorPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lectura = analogRead(sensorPin);
  float voltaje = lectura * (5.0 / 1023.0);
  float temperatura = (voltaje - 0.5) * 100;

  int potValor = analogRead(potPin);
  float umbral = map(potValor, 0, 1023, 20, 40);

  Serial.print("Temp: ");
  Serial.print(temperatura);
  Serial.print(" | Umbral: ");
  Serial.println(umbral);

  // 🔥 LÓGICA MÁS INTELIGENTE
  if (temperatura < umbral - 2) {
    digitalWrite(motorPin, LOW); // totalmente apagado
  }
  else if (temperatura >= umbral - 2 && temperatura <= umbral + 2) {
    // zona intermedia → comportamiento inteligente
    digitalWrite(motorPin, HIGH);
    delay(500);
    digitalWrite(motorPin, LOW);
    delay(500);
  }
  else {
    digitalWrite(motorPin, HIGH); // encendido fuerte
  }
}