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
#include <vector>
using namespace std;

int main() {
    vector<string> etapas = {
        // Despliegue 1 - Solo horca
R"(  +----+
   |   |
       |
       |
       |
       |
       |
==========)",
// Despliegue 2 - Cabeza
R"(  +----+
   |   |
  /_\  |
       |
       |
       |
       |
==========)",
// Despliegue 3 - Cuerpo
R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
       |
       |
==========)",
// Despliegue 4 - Brazo izquierdo
R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
  [|]  |
  [|]  |
==========)",
// Despliegue 5 - Brazo derecho
R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]  |
/ [|]  |
==========)", 
// Despliegue 6 - Pierna izquierda
R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
==========)",
// Despliegue 7 - Pierna derecha
R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
 /     |
/      |
==========)",
// Despliegue 8 - Cabeza con X
R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
==========)",
// Despliegue 9 - Cabeza con X y cuerpo completo
R"(  +----+
   |   |
  /_\  |
 (x_x) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
PERDISTE!
==========)"
    };

    int errores;
    cout << "=== DESPLIEGUE CON LECTURA ===" << endl;
    cout << "Que despliegue quieres ver? (1 al 9): ";
    cin >> errores;

    if (errores < 1) errores = 1;
    if (errores > 9) errores = 9;

    cout << "\n--- Despliegue " << errores << " de 9 ---" << endl;
    cout << etapas[errores - 1] << endl;

    return 0;
}
