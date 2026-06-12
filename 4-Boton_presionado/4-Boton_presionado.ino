// Caso 1: LED encendido mientras se aprieta el boton
const int PIN_LED = 2;   // Pin D2
const int PIN_BOTON = 3; // Pin D3

void setup() {
  // Configuramos el LED como salida
  pinMode(PIN_LED, OUTPUT);
  
  // Configuramos el botón como entrada con resistencia pull-up interna
  // Botón suelto    -> HIGH (1)
  // Botón presionado -> LOW (0)
  pinMode(PIN_BOTON, INPUT_PULLUP);

  // Usamos INPUT_PULLUP para que el pin tenga un valor definido cuando el botón está suelto.
  // Si usáramos INPUT, el pin podría leer valores aleatorios y el circuito se comportaría
  // de manera inesperada. Para evitarlo, habría que agregar una resistencia externa.


}

void loop() {
  // Leemos el estado del botón
  int buttonState = digitalRead(PIN_BOTON);

  // Si el botón está presionado...
  if (buttonState == LOW) {
    digitalWrite(PIN_LED, HIGH); // Encendemos el LED
  } else {
    digitalWrite(PIN_LED, LOW);  // Apagamos el LED
  }

  // Pequeña espera para estabilizar las lecturas
  delay(10);
}


