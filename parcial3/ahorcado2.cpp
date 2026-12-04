/**************************************************
 * Universidad Politecnica de Tulancingo          *
 * Ingenieria en sistemas electronicos            *
 * Programacion estructurada                      *
 * septiembre-diciembre 2026                      *
 * A Negrete                                      *
 **************************************************
 * App que maneja la terminal o simbolo del       *
 * sistema                                        *
 * Alumno: Adan Hernandez Hernández               *
 **************************************************/

#include <iostream>
#include <string>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <locale.h>
using namespace std;

long fLineas(const char* nombre_archivo) {
    FILE* fp = nullptr;
    fopen_s(&fp, nombre_archivo, "r");
    if (fp == NULL) return -1;

    long lineas = 0;
    int ch;
    int ultimo_caracter = '\0';
    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') lineas++;
        ultimo_caracter = ch;
    }
    if (ultimo_caracter != '\0' && ultimo_caracter != '\n') lineas++;
    fclose(fp);
    return lineas;
}

// Lee una palabra al azar y la deja en "destino"
bool leerPalabraAlAzar(const char* ruta, string& destino) {
    long max = fLineas(ruta);
    if (max <= 0) return false;

    int limite = rand() % max;
    FILE* archivo = nullptr;
    if (fopen_s(&archivo, ruta, "r") != 0 || archivo == NULL) return false;

    char linea[200];
    int apunte = 0;
    bool ok = false;
    while (fgets(linea, sizeof(linea), archivo) != NULL) {
        if (apunte == limite) {
            destino = linea;
            // Quitar \n y \r del final
            while (!destino.empty() && (destino.back() == '\n' || destino.back() == '\r'))
                destino.pop_back();
            ok = true;
            break;
        }
        apunte++;
    }
    fclose(archivo);
    return ok;
}
string quitarAcentos(string s) {
    string out = "";
    for (size_t i = 0; i < s.size(); i++) {
        unsigned char c = (unsigned char)s[i];
        // Las letras con acento en UTF-8 vienen como 2 bytes: 195 + otro
        if (c == 195 && i + 1 < s.size()) {
            unsigned char c2 = (unsigned char)s[i + 1];
            if (c2 == 161 || c2 == 129) out += 'a'; // á Á
            else if (c2 == 169 || c2 == 137) out += 'e'; // é É
            else if (c2 == 173 || c2 == 141) out += 'i'; // í Í
            else if (c2 == 179 || c2 == 147) out += 'o'; // ó Ó
            else if (c2 == 186 || c2 == 154) out += 'u'; // ú Ú
            else if (c2 == 177) out += 'n'; // ñ
            else if (c2 == 145) out += 'N'; // Ñ
            else out += '?';
            i++; // nos saltamos el segundo byte
        }
        else {
            out += s[i];
        }
    }
    return out;
}
int main() {
    setlocale(LC_ALL, "es-ES.UTF-8");
    srand((unsigned int)time(NULL));

    // 1. DESPLEGAR = reservar memoria
    string* etapas = new string[9];

    etapas[0] = R"(  +----+
   |   |
       |
       |
       |
       |
       |
==========)";
    etapas[1] = R"(  +----+
   |   |
  /_\  |
       |
       |
       |
       |
==========)";
    etapas[2] = R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
       |
       |
==========)";
    etapas[3] = R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
  [|]  |
  [|]  |
==========)";
    etapas[4] = R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]  |
/ [|]  |
==========)";
    etapas[5] = R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
==========)";
    etapas[6] = R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
 /     |
/      |
==========)";
    etapas[7] = R"(  +----+
   |   |
  /_\  |
 (o_o) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
==========)";
    etapas[8] = R"(  +----+
   |   |
  /_\  |
 (x_x) |
  \_/  |
 /[|]\ |
/ [|] \|
  / \  |
 /   \ |
PERDISTE
==========)";

    // 2. LECTURA DEL DICCIONARIO 
    const char* ruta = "C:/Users/adan0/OneDrive/Documentos/parcial3/Ahorcadocompleto/diccionario.txt";

    string texto;
    if (!leerPalabraAlAzar(ruta, texto)) {
        cout << "No se pudo leer el diccionario." << endl;
        cout << "Revisa la ruta: " << ruta << endl;
        delete[] etapas;
        return 1;
    }
    texto = quitarAcentos(texto);
    cout << "=== AHORCADO - Leyendo diccionario.txt ===" << endl;
    cout << "El numero de lineas del archivo es: " << fLineas(ruta) << endl;
    cout << "La palabra tiene " << texto.size() << " letras. Adivinala!" << endl;

    string espejo = texto;
    for (size_t j = 0; j < texto.size(); j++) {
        if (texto[j] == ' ') espejo[j] = ' ';
        else espejo[j] = '_';
    }

    int errores = 0;
    int maxErrores = 8;

    // 3. BUSQUEDA + DESPLIEGUE
    while (espejo != texto && errores < maxErrores) {
        cout << "\nPalabra/Frase actual: " << espejo << endl;
        cout << "Errores: " << errores << " de " << maxErrores << endl;
        cout << etapas[errores] << endl;

        cout << "Captura un caracter: ";
        char respuesta;
        cin >> respuesta;

        bool acerto = false;
        for (size_t i = 0; i < texto.size(); i++) {
            if (tolower((unsigned char)texto[i]) == tolower((unsigned char)respuesta)) {
                espejo[i] = texto[i];
                acerto = true;
            }
        }
        if (!acerto) {
            errores++;
            cout << "Esa letra no esta!" << endl;
        }
    }

    if (espejo == texto) {
        cout << "\n*** Felicidades, Ganaste ***\n";
        cout << "La frase era: " << texto << endl;
    }
    else {
        cout << "\n*** Perdiste ***\n";
        cout << "La frase era: " << texto << endl;
        cout << etapas[8] << endl;
    }

    // 4. LIBERAR
    delete[] etapas;
    return 0;
}