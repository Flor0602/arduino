// Caso 2: (interruptor ON/OFF)
const int PIN_LED = 2;   // Pin D2
const int PIN_BOTON = 3; // Pin D3

// Variables para controlar el interruptor
bool estado_led = LOW;
int button_state_prev = HIGH;

void setup() {
  // Configuramos PIN_LED como salida
  pinMode(PIN_LED, OUTPUT);
  
  // Configuramos D3 como entrada en configuración PULL-UP (Boton)
  // Esta configuración activa una resistencia interna en la placa arduino que mantiene el PIN_BOTON en 1 cuando el pulsador está suelto.
  // Esto le agrega estabilidad, ya que los contactos mecánicos del botón pueden inducir comportamiento inesperado (valores aleatorios) cuando no hay nada conectado.
  // Un "tradeoff" es que la lógica se invierte con respecto a configurarlo de otra manera (pull-down):
  // Botón suelto    -> el programa lee 1
  // Botón apretado  -> el programa lee 0
  pinMode(PIN_BOTON, INPUT_PULLUP);
}

void loop() {
  // Leemos el estado del pin 3 (5V: HIGH, 0V: LOW)
  int button_state = digitalRead(PIN_BOTON);

  
  // Detectamos el momento exacto en donde se presiona el botón
  // Si antes estaba apagado, y queremos que se prenda...
  if(button_state_prev == LOW && button_state == HIGH){
    
    // Invertimos el estado del LED
    estado_led = !estado_led;
    
    // escribimos al pin correspondiente el nuevo estado
    // Se prende el LED
    digitalWrite(PIN_LED, estado_led);
  }
  
  // Nos guardamos el estado que acabamos de leer como estado previo
  button_state_prev = button_state;
  
}