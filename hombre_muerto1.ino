// C++ code
//
int leds[] = {8, 7, 6, 5, 9};
const int numLeds = 5;
int pulsador = 4;
bool vivo = false;

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < numLeds; i++) {
    pinMode(leds[i], OUTPUT);
  }
  pinMode(pulsador, INPUT);
}

// Espera un tiempo en ms comprobando el botón cada 20 ms
bool comprobarPulsador(int tiempoMs) {
  int pasos = tiempoMs / 20;
  for (int i = 0; i < pasos; i++) {
    if (digitalRead(pulsador) == HIGH) {
      return true;
    }
    delay(20);
  }
  return false;
}

void encenderTodos(bool estado) {
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(leds[i], estado ? HIGH : LOW);
  }
}

void loop() {
  vivo = false;
  encenderTodos(true); // Todos los LEDs encendidos

  if (comprobarPulsador(1000)) {
    vivo = true;
  }

  // Va apagando los LEDs uno a uno si no se pulsa el botón
  for (int i = 0; i < numLeds; i++) {
    if (vivo) {
      return; // Reinicia el loop de inmediato si se pulsó
    }

    if (comprobarPulsador(1000)) {
      vivo = true;
      return;
    }

    digitalWrite(leds[i], LOW);
  }

  // Si no se ha pulsado nada, hace un parpadeo rápido y vuelve a empezar
  if (!vivo) {
    encenderTodos(true);
    delay(100);
    encenderTodos(false);
    delay(100);
  }
}