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

int main() {
    std::vector<std::string> etapas = {
R"(  +----+
    ___
   |   |
       |
       |
       |
       |
       |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
       |
       |
       |
       |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (o_o) |
  \_/  |
       |
       |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (o_o) |
  \_/  |
  [|]  |
  [|]  |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]  |
/ [|]  |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
 /     |
/      |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
==========)",
R"(  +----+
    ___
   |   |
  /_\  |
 (x_x) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
Perdiste|
==========)"
    };

    for (size_t i = 0; i < etapas.size(); ++i) {
        std::cout << "--- Error " << i << " ---\n" << etapas[i] << "\n\n";
    }

    return 0;
}
