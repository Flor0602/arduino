const int PIN_ROJO = 11;
const int PIN_AMARILLO = 12;
const int PIN_VERDE = 13;

// Tiempo de duración de cada fase (en ms)
const int TIEMPO_ROJO = 1000;
const int TIEMPO_VERDE = 1000;
const int TIEMPO_AMARILLO = 700;

void setup() {
  // Configuramos los pines de los LEDs como salida
  pinMode(PIN_ROJO, OUTPUT);
  pinMode(PIN_AMARILLO, OUTPUT);
  pinMode(PIN_VERDE, OUTPUT);

  // Comenzamos con el rojo encendido
  digitalWrite(PIN_ROJO, HIGH);
}

void loop() {

  // Esperamos el tiempo del rojo
  delay(TIEMPO_ROJO);

  // Encendemos amarillo mientras rojo sigue encendido
  digitalWrite(PIN_AMARILLO, HIGH);

  // Esperamos el tiempo del amarillo
  delay(TIEMPO_AMARILLO);

  // Apagamos rojo y amarillo, y encendemos verde
  digitalWrite(PIN_ROJO, LOW);
  digitalWrite(PIN_AMARILLO, LOW);
  digitalWrite(PIN_VERDE, HIGH);

  // Esperamos el tiempo del verde
  delay(TIEMPO_VERDE);

  // Apagamos verde y volvemos a encender rojo
  digitalWrite(PIN_VERDE, LOW);
  digitalWrite(PIN_ROJO, HIGH);

  // El loop se repite automáticamente
}

// Ventajas:
// - Código simple y fácil de seguir.

// Desventajas:
// - El programa se detiene durante cada delay().
// - No puede hacer varias cosas al mismo tiempo.
// - Para programas más complejos conviene usar millis().

