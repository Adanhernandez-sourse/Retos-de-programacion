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

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

void clrscr() {
    system("cls");
}

void setTerminalLanguage() {
    setlocale(LC_ALL, "es-ES.UTF-8");
}

long fSize(const char* archivo) {
    FILE* fp;
    fopen_s(&fp, archivo, "rb");
    if (fp == NULL) {
        return -1;
    }

    if (fseek(fp, 0, SEEK_END) != 0) {
        fclose(fp);
        return -1;
    }

    long fsize = ftell(fp);
    fclose(fp);

    return fsize;
}

long fLineas(const char* nombre_archivo) {
    FILE* fp;
    fopen_s(&fp, nombre_archivo, "r");
    if (fp == NULL) {
        return -1;
    }

    long lineas = 0;
    int ch;
    int ultimo_caracter = '\0';

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') {
            lineas++;
        }
        ultimo_caracter = ch;
    }

    if (ultimo_caracter != '\0' && ultimo_caracter != '\n') {
        lineas++;
    }

    fclose(fp);
    return lineas;
}

// ---------------- MAIN ----------------

int main() {
    clrscr();
    setTerminalLanguage();
    srand((unsigned int)time(NULL));

    const char* ruta = "C:\\Users\\adan0\\OneDrive\\Documentos\\parcial3\\diccionario.txt";
    long max = fLineas(ruta);

    if (max <= 0) {
        printf("No se pudieron leer lineas del archivo o esta vacio.\n");
        return 1;
    }

    int limite = rand() % max;
    char linea[50];
    int byte;

    printf("El numero de lineas del archivo es: %ld\n", max);

    FILE* archivo = NULL;
    errno_t result = fopen_s(&archivo, ruta, "r");
    if (result != 0 || archivo == NULL) {
        printf("Error al abrir el archivo.\n");
        return 1;
    }

    int apunte = 0;
    while (fgets(linea, sizeof(linea), archivo) != NULL) {
        if (apunte == limite) {
            printf("La palabra leida es: %s\n", linea);
            printf("Letra = Numero\n");
            for (byte = 0; linea[byte] != '\0'; byte++) {
                if (linea[byte] == '\n' || linea[byte] == '\r')
                    break;
                printf("%c = %d\n", linea[byte], (unsigned char)linea[byte]);
            }
            printf("\n");
            break;
        }
        apunte++;
    }

    fclose(archivo);
    return 0;
}