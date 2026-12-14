# Arquitectura del sistema

El proyecto aplica una separación sencilla de responsabilidades mediante funciones dentro de `main.cpp`.

```mermaid
flowchart TB
    U[Jugador]
    P["Capa de presentación<br/>mostrarInstrucciones()<br/>solicitarJugadaJugador()<br/>deseaContinuar()"]
    L["Capa de lógica del juego<br/>generarJugadaComputadora()<br/>determinarResultado()<br/>nombreJugada()"]
    D["Gestión de datos de la partida<br/>victorias, derrotas y empates<br/>estado de continuar"]
    U --> P
    P --> L
    L --> D
    D --> P
```

- **Presentación:** interactúa con el jugador desde la consola.
- **Lógica:** aplica las reglas y determina el resultado.
- **Gestión de datos:** conserva el marcador y el estado de la partida.

Para este ejercicio académico, las capas están representadas por funciones y variables en un único archivo para mantener la solución sencilla y compilable.
