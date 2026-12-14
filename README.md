# Piedra, papel o tijera en C++

**Estudiante:** Emily Ramos  
**Institución:** Universidad Internacional del Ecuador (UIDE)  
**Asignatura:** Lógica de Programación 1-CIB-1B  
**Fecha:** 2026

## Objetivo
Desarrollar un juego interactivo de Piedra, papel o tijera en el que una persona compite contra la computadora. El programa aplica condicionales, ciclos, funciones, validación de entradas y generación de números aleatorios.

## Funcionalidades
- Presenta el nombre del juego y sus reglas.
- Permite elegir piedra, papel o tijera.
- Valida que la opción ingresada sea correcta.
- Genera una jugada aleatoria para la computadora.
- Determina victoria, derrota o empate.
- Lleva un marcador de victorias, derrotas y empates.
- Permite jugar varias rondas o finalizar.

## Requisitos
- Un compilador compatible con C++11 o superior (por ejemplo, g++).
- Terminal o consola.

## Cómo compilar y ejecutar

### Windows (MinGW / g++)
```bash
g++ main.cpp -std=c++11 -o piedra_papel_tijera.exe
piedra_papel_tijera.exe
```

### Linux o macOS
```bash
g++ main.cpp -std=c++11 -o piedra_papel_tijera
./piedra_papel_tijera
```

## Estructura del repositorio
```text
Piedra_Papel_Tijera_CPP/
├── main.cpp
├── README.md
└── diagramas/
    ├── casos_de_uso.md
    ├── diagrama_de_flujo.md
    └── arquitectura.md
```

## Diseño del sistema
El programa se organiza separando las responsabilidades mediante funciones:
- **Presentación:** muestra instrucciones, solicita entradas y presenta resultados.
- **Lógica del juego:** genera la jugada de la computadora y determina el resultado.
- **Gestión de la partida:** conserva el marcador y controla la repetición de rondas.

## Pruebas realizadas o previstas
| Caso | Entrada / condición | Resultado esperado |
|---|---|---|
| Empate | Jugador y computadora eligen igual | Mostrar empate |
| Victoria | Piedra contra tijera, papel contra piedra o tijera contra papel | Gana el jugador |
| Derrota | La computadora elige la opción que vence al jugador | Gana la computadora |
| Opción inválida | Número distinto de 1, 2 o 3 o texto | Mostrar aviso y volver a solicitar |
| Continuar | Responder `s` | Iniciar otra ronda |
| Salir | Responder `n` | Mostrar marcador final y terminar |

## Relación con el impacto de la tecnología
El proyecto demuestra cómo el desarrollo de software permite crear herramientas interactivas mediante algoritmos y decisiones automatizadas. Aunque es un juego sencillo, aplica principios usados en sistemas más amplios: validación de datos, generación aleatoria, organización del código y experiencia de usuario.

## Control de versiones con GitHub
Para publicar el proyecto:
1. Crear un repositorio nuevo en GitHub, por ejemplo `Piedra-Papel-o-Tijera-Cpp`.
2. Copiar los archivos de esta carpeta al repositorio.
3. En la terminal, desde la carpeta del proyecto, ejecutar:

```bash
git init
git add .
git commit -m "Primer avance: juego Piedra, papel o tijera en C++"
git branch -M main
git remote add origin https://github.com/USUARIO/Piedra-Papel-o-Tijera-Cpp.git
git push -u origin main
```

Reemplaza `USUARIO` por tu nombre de usuario de GitHub y usa la URL real que GitHub muestre para tu repositorio.
