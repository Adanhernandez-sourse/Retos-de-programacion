/**************************************************
 * Universidad Politecnica de Tulancingo          *
 * Ingenieria en sistemas electronicos            *
 * Programacion estructurada                      *
 * septiembre-diciembre 2026                      *
 * A Negrete                                      *
 **************************************************
 * App que maneja la terminal o simbolo del       *
 * sistema                                        *
 * Alumno: Adan Hernandez Hernandez               *
 **************************************************/

#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. DESPLEGAR = reservar memoria con new
    // Son 9 despliegues, igual que los anteriores
    string* etapas = new string[9];

    etapas[0] = R"( +---+
  |    |
       |
       |
       |
       |
       |
==========)";
    etapas[1] = R"( +---+
  |    |
  /_\  |
       |
       |
       |
       |
==========)";
    etapas[2] = R"( +---+
  |    |
  /_\  |
 (o_o) |
  \_/  |
       |
       |
==========)";
    etapas[3] = R"( +---+
  |    |
  /_\  |
 (o_o) |
  \_/  |
  [|]  |
  [|]  |
==========)";

    etapas[4] = R"( +---+
  |    |
  /_\  |
 (o_o) |
  \_/  |
 /[|]  |
/ [|]  |
==========)";
    etapas[5] = R"( +---+
  |    |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
==========)";
    etapas[6] = R"( +---+
   |    |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
 /     |
/      |
==========)";
    etapas[7] = R"( +---+
   |    |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
==========)";
    etapas[8] = R"( +---+
  |    |
  /_\  |
 (x_x) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
PERDISTE!
==========)";

int cual;
    cout << "=== DESPLIEGUE CON DESPLEGAR Y LIBERAR ===" << endl;
    cout << "Que despliegue quieres ver? (1 al 9): ";
    cin >> cual;

    if (cual < 1) cual = 1;
    if (cual > 9) cual = 9;

    cout << "\n--- Despliegue " << cual << " de 9 ---" << endl;
    cout << etapas[cual - 1] << endl;

    // 2. LIBERAR = borrar la memoria con delete[]
    delete[] etapas;
    etapas = nullptr;

    cout << "\nMemoria liberada correctamente." << endl;
    cout << "Ya no hay monito en memoria." << endl;

    return 0;
}
