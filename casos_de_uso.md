# Diagrama de casos de uso

```mermaid
flowchart LR
    J[Jugador]
    subgraph S["Sistema: Piedra, papel o tijera"]
      A([Iniciar juego])
      B([Consultar reglas])
      C([Elegir jugada])
      D([Ver resultado])
      E([Consultar marcador])
      F([Jugar otra ronda o salir])
    end
    J --- A
    J --- B
    J --- C
    J --- D
    J --- E
    J --- F
```
