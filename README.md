# Checkers Game (Projecte Dames) — C++ & SDL2

Implementación completa del juego de las **Damas** en C++ con interfaz gráfica en **SDL2**, desarrollada originalmente para la asignatura de *Metodología de la Programación* (1.º de carrera).

<img width="766" height="889" alt="gameplay" src="https://github.com/user-attachments/assets/616c6f47-c53d-418c-b288-d2d483b34a3e" />


## Características principales

- **Modo Partida Normal**: juego interactivo por turnos con ratón, resaltado de movimientos válidos, capturas simples y múltiples (búsqueda recursiva), captura obligatoria/soplado, promoción a dama y detección de fin de partida.
- **Modo Replay**: reproducción automática paso a paso de una partida guardada en fichero (`moviments.txt`) usando una cola enlazada propia (`CuaMoviments`).
- **Persistencia en ficheros**: carga del estado inicial del tablero (`tauler_inicial.txt`) y registro/lectura de movimientos en notación de tablero (`a1`–`h8`).
- **HUD en tiempo real**: indicador de turno actual y contador de capturas para blancas y negras.

## Estructura del proyecto

- `0. C++ Code/Logic Game/` — **Lógica implementada**:
  - `Tauler` (`tauler.hpp/.cpp`): representación del tablero 8×8, validación de movimientos y búsqueda recursiva de capturas.
  - `Fitxa` (`fitxa.hpp/.cpp`): tipo de ficha (normal/dama), color y movimientos disponibles.
  - `Posicio` y `Moviment` (`posicio.hpp/.cpp`, `moviment.hpp/.cpp`): coordenadas y secuencias de pasos.
  - `CuaMoviments` (`CuaMoviments.hpp/.cpp`): cola dinámica implementada con nodos enlazados para el modo replay.
  - `Joc` (`joc.hpp/.cpp`) y `main.cpp`: bucle principal, gestión de entrada por consola y ratón, y máquina de estados.
- `0. C++ Code/Graphic Lib/` — Librería gráfica base sobre SDL2, SDL2_ttf y libpng (proporcionada como framework de la asignatura).
- `1. Resources/data/` — Sprites, fuente (`FreeSans.ttf`) y ficheros de ejemplo de partida.
- `2. Platforms/0. Windows Desktop/` — Solución de Visual Studio (`MP_Practica.sln`), librerías externas (`extlibs/`) y directorio de salida (`Program/`).

## Cómo compilar y ejecutar (Windows / Visual Studio)

1. Clona el repositorio y abre `2. Platforms/0. Windows Desktop/MP_Practica.sln` en Visual Studio.
2. Selecciona la configuración **`Debug | x86`** (Win32).
3. Compila y ejecuta con **`F5`** (o ejecuta directamente `2. Platforms/0. Windows Desktop/Program/MP_Practica.exe`).
4. En la consola inicial elige:
   - `1` para **Partida Normal** o `2` para **Replay**.
   - Pulsa `INTRO` para cargar los ficheros por defecto (`tauler_inicial.txt` y `moviments.txt`).
5. Pulsa **`ESC`** para salir en cualquier momento.

## Tecnologías

- **Lenguaje**: C++ (POO, memoria dinámica, recursividad, ficheros)
- **Gráficos**: SDL2, SDL2_image, SDL2_ttf, libpng
- **IDE / Build**: Visual Studio 2022 (`v143`, x86)
