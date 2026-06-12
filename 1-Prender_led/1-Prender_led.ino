// Circuito 1:
// Un LED que parpadea automaticamente

int LED_PIN = 2; // pin D2 (variable global)

// setup se ejecuta una sola vez cuando el programa arranca o se reinicia
// Acá va todo lo que queremos configurar de antemano para que el programa funcione correctamente
// Por ejemplo: el modo de uso (entrada/salida) de los pines que vayamos a usar
void setup(){
  pinMode(LED_PIN, OUTPUT); // Configuramos D2 como salida para controlar el LED
}

// loop se ejecuta indefinidamente desde que setup termina de ejecutar
// Acá va todo lo que queremos que se ejecute repetidamente
void loop(){
  // Prendemos el LED y generamos un delay antes de apagarlo
  digitalWrite(LED_PIN, HIGH);	// Enciende el LED (envía un 1 lógico)
  delay(500);					// Espera 500 ms (0,5 s)
  digitalWrite(LED_PIN, LOW);	// Apaga el LED (envía un 0 lógico)
  delay(500);					// Espera 500 ms antes de repetir
}