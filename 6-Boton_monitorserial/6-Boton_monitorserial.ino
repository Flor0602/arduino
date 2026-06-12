// C++ code

const int PIN_LED      = 2;
const int PIN_PULSADOR = 13;

int estado; // Guarda el estado del pulsador
String msg; // Mensaje a mostrar por pantalla

void setup(){
  // Inicializa la comunicación serial a 9600 baudios
  Serial.begin(9600);

  pinMode(PIN_LED, OUTPUT);
  pinMode(PIN_PULSADOR, INPUT_PULLUP); // Botón: suelto=HIGH, presionado=LOW
}

void loop(){
  // Leemos el estado del pulsador
  estado = digitalRead(PIN_PULSADOR);
  
  // Mostramos "Boton: "
  Serial.print("Boton: ");
  
  // Si el botón está presionado, guardar "presionado"
  if(estado == LOW)
    msg = "presionado";
  else
    msg = "suelto";
  
  // Mostrar el mensaje por el monitor serial
  Serial.println(msg);
  
  // Si hay datos para leer por el puerto serial...
  if (Serial.available() > 0){

    // Leemos un carácter
    char comando = Serial.read();

    // Si recibimos '1', encendemos el LED
    if (comando == '1'){
      digitalWrite(PIN_LED, HIGH);
      Serial.println("LED encendido");

    // Si recibimos '0', apagamos el LED
    }else if (comando == '0'){
      digitalWrite(PIN_LED, LOW);
      Serial.println("LED apagado");
    }
  }
  
  // Esperamos 200 ms antes de repetir
  delay(200);
}

// Serial permite intercambiar datos entre Arduino y la computadora por USB.
// Serial.begin(9600): inicia la comunicación (9600 baudios).
// Serial.print() y Serial.println(): muestran texto en el Monitor Serial.
// Serial.available(): indica si hay datos para leer.
// Serial.read(): lee un byte enviado desde la computadora.
//
// En este programa, Arduino muestra si el botón está presionado o suelto,
// y recibe comandos desde el Monitor Serial:
// '0' -> apagar LED
// '1' -> encender LED