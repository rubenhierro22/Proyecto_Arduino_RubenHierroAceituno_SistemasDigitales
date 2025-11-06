int pir_pin = 2;       // Salida del PIR
int led_pin = 3;       // Pin del LED
int buzzer_pin = 4;    // Pin para el buzzer 


void setup() {
  pinMode(pir_pin, INPUT);          // PIR en modo de entrada
  pinMode(led_pin, OUTPUT);         // LED en modo de salida
  pinMode(buzzer_pin, OUTPUT);      // Buzzer en modo de salida
  Serial.begin(9600);
  Serial.println("Sistema iniciado. Esperando detección de movimiento...");
}

void loop() {
  // Si el PIR detecta movimiento
  if (digitalRead(pir_pin) == HIGH) {
    digitalWrite(led_pin, HIGH);           // Se enciende el LED
    tone(buzzer_pin, 500);                // Se enciende el buzzer con una determinada frecuencia, en este caso 500Hz
    Serial.println("Detecta movimiento, led encendido, buzzer pita");              
  }
  // Si no detecta el movimiento
  else {
    digitalWrite(led_pin, LOW);            // Se apaga el LED
    noTone(buzzer_pin);                    // Se detiene el sonido del buzzer
    Serial.println("No detecta movimiento, led apagado, buzzer no pita");                   
  }
  delay(500);
}
