# Diagrama de flujo

```mermaid
flowchart TD
    A([Inicio]) --> B[Mostrar titulo y reglas]
    B --> C[Solicitar jugada del jugador]
    C --> D{¿Opcion valida?}
    D -- No --> E[Mostrar mensaje de error]
    E --> C
    D -- Si --> F[Generar jugada aleatoria de la computadora]
    F --> G[Comparar las dos jugadas]
    G --> H{¿Misma jugada?}
    H -- Si --> I[Registrar empate]
    H -- No --> J{¿Gana el jugador?}
    J -- Si --> K[Registrar victoria]
    J -- No --> L[Registrar derrota]
    I --> M[Mostrar jugadas y marcador]
    K --> M
    L --> M
    M --> N{¿Jugar otra ronda?}
    N -- Si --> C
    N -- No --> O[Mostrar marcador final]
    O --> P([Fin])
```
