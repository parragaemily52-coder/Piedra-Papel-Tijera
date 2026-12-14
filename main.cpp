#include <iostream>
#include <string>
#include <random>
#include <limits>
#include <cctype>

using namespace std;

// Capa de logica: opciones y reglas del juego.
enum class Jugada { Piedra = 1, Papel = 2, Tijera = 3 };

string nombreJugada(Jugada jugada) {
    switch (jugada) {
        case Jugada::Piedra: return "Piedra";
        case Jugada::Papel: return "Papel";
        case Jugada::Tijera: return "Tijera";
    }
    return "Desconocida";
}

Jugada generarJugadaComputadora(mt19937& generador) {
    uniform_int_distribution<int> distribucion(1, 3);
    return static_cast<Jugada>(distribucion(generador));
}

// Devuelve 0 si hay empate, 1 si gana el jugador y -1 si gana la computadora.
int determinarResultado(Jugada jugador, Jugada computadora) {
    if (jugador == computadora) return 0;

    if ((jugador == Jugada::Piedra && computadora == Jugada::Tijera) ||
        (jugador == Jugada::Papel && computadora == Jugada::Piedra) ||
        (jugador == Jugada::Tijera && computadora == Jugada::Papel)) {
        return 1;
    }
    return -1;
}

// Capa de presentacion: muestra instrucciones y recibe las opciones.
void mostrarInstrucciones() {
    cout << "\nReglas del juego:\n"
         << "  - Piedra vence a Tijera.\n"
         << "  - Tijera vence a Papel.\n"
         << "  - Papel vence a Piedra.\n"
         << "  - Si ambos eligen lo mismo, hay empate.\n\n";
}

Jugada solicitarJugadaJugador() {
    int opcion;

    while (true) {
        cout << "Elige tu jugada:\n"
             << "  1. Piedra\n"
             << "  2. Papel\n"
             << "  3. Tijera\n"
             << "Opcion: ";

        if (cin >> opcion && opcion >= 1 && opcion <= 3) {
            return static_cast<Jugada>(opcion);
        }

        cout << "\nEntrada no valida. Ingresa 1, 2 o 3.\n\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

bool deseaContinuar() {
    char respuesta;
    while (true) {
        cout << "\nDeseas jugar otra ronda? (s/n): ";
        cin >> respuesta;
        respuesta = static_cast<char>(tolower(static_cast<unsigned char>(respuesta)));

        if (respuesta == 's') return true;
        if (respuesta == 'n') return false;

        cout << "Respuesta no valida. Escribe s para continuar o n para salir.\n";
    }
}

int main() {
    random_device semilla;
    mt19937 generador(semilla());

    int victorias = 0;
    int derrotas = 0;
    int empates = 0;

    cout << "=====================================\n"
         << "       PIEDRA, PAPEL O TIJERA\n"
         << "=====================================\n"
         << "Jugador vs. computadora\n";

    mostrarInstrucciones();

    bool continuar = true;
    while (continuar) {
        Jugada jugador = solicitarJugadaJugador();
        Jugada computadora = generarJugadaComputadora(generador);

        cout << "\nTu jugada: " << nombreJugada(jugador) << '\n';
        cout << "Jugada de la computadora: " << nombreJugada(computadora) << '\n';

        int resultado = determinarResultado(jugador, computadora);

        if (resultado == 1) {
            cout << "\nResultado: Ganaste esta ronda!\n";
            ++victorias;
        } else if (resultado == -1) {
            cout << "\nResultado: Gano la computadora.\n";
            ++derrotas;
        } else {
            cout << "\nResultado: Empate.\n";
            ++empates;
        }

        cout << "\nMarcador:\n"
             << "  Victorias: " << victorias << '\n'
             << "  Derrotas:  " << derrotas << '\n'
             << "  Empates:   " << empates << '\n';

        continuar = deseaContinuar();
    }

    cout << "\n=====================================\n"
         << "Gracias por jugar!\n"
         << "Marcador final: " << victorias << " victoria(s), "
         << derrotas << " derrota(s), " << empates << " empate(s).\n"
         << "Programa finalizado.\n"
         << "=====================================\n";

    return 0;
}
