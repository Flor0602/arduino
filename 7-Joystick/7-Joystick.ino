// Joystick emulado con dos potenciómetros + pulsador
// Mismo código que se usaría con un módulo joystick real.

const int PIN_VRX = A0; // Eje X
const int PIN_VRY = A1; // Eje Y
const int PIN_SW  = 2;  // Pulsador del joystick

void setup() {
	// Inicializa la comunicación con la computadora
	Serial.begin(9600);

	// Configura el pulsador con resistencia pull-up interna
	pinMode(PIN_SW, INPUT_PULLUP);
}

void loop() {
	// Lee la posición horizontal (0 a 1023)
	int valorX = analogRead(PIN_VRX);

  	// Lee la posición vertical (0 a 1023)
  	int valorY = analogRead(PIN_VRY);

  	// Lee el estado del botón (LOW = presionado)
  	int boton = digitalRead(PIN_SW);
  
  	// Muestra la información en el Monitor Serial
  	Serial.print("X: ");
  	Serial.print(valorX);

  	Serial.print(" | Y: ");
  	Serial.print(valorY);

  	Serial.print(" | Boton: ");

  	// Muestra "presionado" o "suelto" según corresponda
  	Serial.println(boton == LOW ? "presionado" : "suelto");

  	// Espera 100 ms antes de repetir
  	delay(100);
}


// analogRead() convierte un voltaje analógico en un número entre 0 y 1023.
// Esto se debe a que el conversor analógico-digital (ADC) del Arduino tiene
// una resolución de 10 bits, por lo que puede representar 2^10 = 1024 niveles.
//
// 0     -> 0 V
// 1023  -> 5 V (aprox.)
// Valores intermedios representan voltajes entre 0 y 5 V.