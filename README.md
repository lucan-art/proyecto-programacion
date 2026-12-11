# proyecto-programacion
Proyecto Elementos de telecomunicaciones
Descripción del proyecto
El programa controla cinco LEDs y un pulsador en una placa Arduino con una lógica de secuencia y reacción: al iniciar el ciclo se encienden todos los LEDs y, si no se detecta pulsación en el botón, se van apagando de uno en uno con intervalos de espera. Si el ciclo termina sin que se pulse el botón, los LEDs realizan un parpadeo rápido y el programa vuelve a empezar. Si se pulsa el botón durante la espera, el ciclo se interrumpe y se reinicia.

Tecnologías utilizadas
Lenguaje de programación: C++ (mediante el marco/API de Arduino).

Entorno de desarrollo: Arduino IDE (o simulador compatible como Tinkercad Circuits, según el entorno de trabajo).

Hardware / herramientas: placa compatible con Arduino, 5 LEDs conectados a los pines digitales 8, 7, 6, 5 y 9, 1 pulsador conectado al pin digital 4, resistencias de protección/polarización y cableado de prototipado.

Funcionamiento
Inicialización (setup): configura la comunicación serie a 9600 baudios, define los cinco pines de los LEDs como OUTPUT y el pin del pulsador como INPUT mediante un bucle for.

Comprobación durante la espera (comprobarPulsador): divide un tiempo dado en milisegundos en pasos de 20 ms. En cada paso lee digitalRead(pulsador); si está en HIGH, devuelve true de inmediato para reaccionar más rápido que con un delay bloqueante largo.

Bucle principal (loop):

Reinicia vivo = false y enciende todos los LEDs con encenderTodos(true).

Espera 1000 ms comprobando el pulsador; si se pulsa, marca vivo = true.

Recorre los LEDs con un bucle for: si vivo ya es true, sale con return; para reiniciar el ciclo. Espera 1000 ms comprobando el botón y, si no hay pulsación, apaga el LED correspondiente (LOW).

Si al terminar el recorrido vivo sigue en false, ejecuta un parpadeo rápido de 100 ms (encendido y apagado) antes de iniciar el siguiente ciclo.

Requisitos
Hardware: placa Arduino (p. ej., Arduino UNO), 5 LEDs, 1 pulsador y resistencias adecuadas (incluyendo resistencia pulldown en el pulsador si se utiliza lectura en HIGH al pulsar).

Software: Arduino IDE instalado (o entorno de simulación equivalente).

Bibliotecas o dependencias: ninguna biblioteca externa; utiliza únicamente las funciones estándar del núcleo de Arduino (pinMode, digitalWrite, digitalRead, delay, Serial).

Pruebas realizadas
Sin pulsar el botón: tras encender los cinco LEDs, se apagan progresivamente uno a uno cada segundo (1000 ms) y, al completarse la secuencia, se produce el parpadeo rápido de 100 ms antes de comenzar un nuevo ciclo.

Pulsando el botón durante las esperas: la función comprobarPulsador detecta la señal en HIGH en intervalos de 20 ms, activa vivo = true y ejecuta return; para reiniciar el ciclo con todos los LEDs encendidos.

Verificación de compilación y estructura: se comprobó el uso del array leds[] y los bucles for para evitar repetición de código y mantener el control unificado de los 5 pines.

Fuentes de información
Documentación oficial de referencia de Arduino (pinMode, digitalWrite, digitalRead, delay, Serial y estructuras de control en C/C++).

Código base original de la práctica y versión optimizada desarrollada durante la sesión.