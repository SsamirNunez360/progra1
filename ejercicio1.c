#include <stdio.h>
#include <locale.h>

#define MESES 6
#define TARIFA_KWH 5.45

// Declarar prototipos de funciones
void leerConsumos(double consumos[], char nombresMeses[MESES][15]);
void mostrarConsumos(double consumos[], char nombresMeses[MESES][15]);
double calcularCosto(double kwh);
double calcularTotalConsumo(double consumos[]);
double calcularPromedioConsumo(double totalConsumo);
int indiceMayorConsumo(double consumos[]);
int indiceMenorConsumo(double consumos[]);
void mostrarResumen(double consumos[], char nombresMeses[MESES][15]);

int main(void) {
    if (setlocale(LC_CTYPE, "Spanish") == NULL) {
        setlocale(LC_CTYPE, "");
    }

    // Arreglo con los nombres de los meses y arreglo unidimensional de consumos
    char nombresMeses[MESES][15] = {
        "Enero", "Febrero", "Marzo", "Abril", "Mayo", "Junio"
    };
    double consumos[MESES];

    // Invocar funciones principales
    leerConsumos(consumos, nombresMeses);
    mostrarConsumos(consumos, nombresMeses);
    mostrarResumen(consumos, nombresMeses);

    return 0;
}
