const int PIN_ROJO = 11;
const int PIN_AMARILLO = 12;
const int PIN_VERDE = 13;

// Tiempo de duración de cada fase (en ms)
const int TIEMPO_ROJO = 1000;
const int TIEMPO_VERDE = 1000;
const int TIEMPO_AMARILLO = 700;

unsigned long tiempo_inicio = 0; // Guarda cuándo empezó la fase actual
int fase_actual = 0;             // 0: rojo, 1: amarillo, 2: verde

void setup() {
  // Configuramos los pines de los LEDs como salida
  pinMode(PIN_ROJO, OUTPUT);
  pinMode(PIN_AMARILLO, OUTPUT);
  pinMode(PIN_VERDE, OUTPUT);
}

void loop() {
  // millis() devuelve el tiempo desde que arrancó el programa
  unsigned long tiempo = millis();

  // Calculamos cuánto tiempo lleva la fase actual
  unsigned long tiempo_fase_actual = tiempo - tiempo_inicio;
  
  // Si estamos en la fase ROJO y pasó suficiente tiempo...
  if(fase_actual == 0 && tiempo_fase_actual > TIEMPO_ROJO){
    digitalWrite(PIN_AMARILLO,HIGH); // Enciende amarillo, ahora rojo y amarillo estan encendidos!
    fase_actual = 1;                 // Pasamos a la fase AMARILLO
    
    // Guardamos cuándo comenzó esta nueva fase
    tiempo_inicio = tiempo;
  }
  
  // Si estamos en la fase AMARILLO y terminó su tiempo...
  else if(fase_actual == 1 && tiempo_fase_actual > TIEMPO_AMARILLO){
  	digitalWrite(PIN_AMARILLO, LOW); // Apaga amarillo
    digitalWrite(PIN_ROJO,  LOW);    // Apaga rojo
    digitalWrite(PIN_VERDE, HIGH);   // Enciende verde
    fase_actual = 2;                 // Pasamos a la fase VERDE
    
    // Reiniciamos el contador para esta fase
    tiempo_inicio = tiempo;
  }
  
  // Si estamos en la fase VERDE y terminó su tiempo...
  else if(fase_actual == 2 && tiempo_fase_actual > TIEMPO_VERDE){
    digitalWrite(PIN_VERDE, LOW);    
    digitalWrite(PIN_ROJO, HIGH);    
    fase_actual = 0;                 // Volvemos a la fase ROJO
    

    tiempo_inicio = tiempo;
  }
}