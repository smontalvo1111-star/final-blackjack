#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>

using namespace std;

int main() {

    string nombreCartas[4] = {"diamante", "corazon", "espada", "trebol"};
    string numeroCartas[13] = {"A", "2", "3", "4", "5", "6", "7",
                              "8", "9", "10", "J", "Q", "K"};

    string nickname = "";
    int contvictoriasPC = 0;
    int contvictoriasJugador = 0;
    int decision;
    int decisionATomar;
    int contadorPartidas = 1;

    srand(time(NULL));

    cout << "BLACKJACK" << endl;
    cout << "Bienvenido" << endl;

    // MENÚ
    do {
        cout << "¿Que desea hacer?:\n1. Jugar\n2. Salir" << endl;
        cin >> decision;

        if (decision == 2) {
            cout << "Hasta luego!!" << endl;
            return 0;
        }

    } while (decision != 1);

    cout << "Ingrese su nickname: ";
    cin >> nickname;

    // BUCLE DE PARTIDAS
    do {

        int primerValor = 0;
        int segundoValor = 0;

        cout << "\n===== NUEVA PARTIDA =====" << endl;

        // REPARTIR 2 CARTAS INICIALES
        for (int i = 0; i < 2; i++) {

            int carta = rand() % 4;
            int numero = rand() % 13;

            int valorCarta;
            if (numero == 0) valorCarta = 11;
            else if (numero >= 10) valorCarta = 10;
            else valorCarta = numero + 1;

            cout << "\nCarta PC: "
                 << numeroCartas[numero] << " " << nombreCartas[carta] << endl;
            primerValor += valorCarta;

            carta = rand() % 4;
            numero = rand() % 13;

            if (numero == 0) valorCarta = 11;
            else if (numero >= 10) valorCarta = 10;
            else valorCarta = numero + 1;

            cout << "Carta " << nickname << ": "
                 << numeroCartas[numero] << " " << nombreCartas[carta] << endl;
            segundoValor += valorCarta;
        }

        // TURNO DEL JUGADOR (3ª RONDA EN ADELANTE)
        char decisionJugador;

        while (true) {

            cout << "\nTu suma actual es: " << segundoValor << endl;

            if (segundoValor > 21) {
                cout << "Te pasaste de 21!" << endl;
                break;
            }

            cout << "¿Deseas otra carta o plantarte? (s = seguir / p = plantarse): ";
            cin >> decisionJugador;

            if (decisionJugador == 'p' || decisionJugador == 'P') {
                break;
            }

            int carta = rand() % 4;
            int numero = rand() % 13;

            int valorCarta;
            if (numero == 0) valorCarta = 11;
            else if (numero >= 10) valorCarta = 10;
            else valorCarta = numero + 1;

            cout << "Nueva carta: "
                 << numeroCartas[numero] << " " << nombreCartas[carta] << endl;

            segundoValor += valorCarta;
        }

        // TURNO DE LA PC
        cout << "\nTurno de la PC..." << endl;

        while (primerValor < 17) {

            int carta = rand() % 4;
            int numero = rand() % 13;

            int valorCarta;
            if (numero == 0) valorCarta = 11;
            else if (numero >= 10) valorCarta = 10;
            else valorCarta = numero + 1;

            cout << "PC roba carta: "
                 << numeroCartas[numero] << " " << nombreCartas[carta] << endl;

            primerValor += valorCarta;
        }

        // RESULTADO FINAL
        cout << "\nSuma final PC: " << primerValor << endl;
        cout << "Suma final " << nickname << ": " << segundoValor << endl;

        if ((primerValor > segundoValor && primerValor <= 21) || segundoValor > 21) {
            cout << "Gana PC!" << endl;
            contvictoriasPC++;
        }
        else if ((segundoValor > primerValor && segundoValor <= 21) || primerValor > 21) {
            cout << "Gana " << nickname << "!" << endl;
            contvictoriasJugador++;
        }
        else {
            cout << "Empate!" << endl;
        }

        cout << "\n¿Desea jugar otra partida?\n1) Seguir Jugando\n2) Terminar Juego" << endl;
        cin >> decisionATomar;

        contadorPartidas++;

    } while (decisionATomar == 1);

    // RESUMEN FINAL
    cout << "\n===== FIN DEL JUEGO =====" << endl;
    cout << "Victorias PC: " << contvictoriasPC << endl;
    cout << "Victorias " << nickname << ": " << contvictoriasJugador << endl;
    cout << "Partidas jugadas: " << contadorPartidas - 1 << endl;
    cout << "Gracias por jugar!!" << endl;

    return 0;
}






