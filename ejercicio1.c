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

// Ingresar el consumo electrico de cada mes
void leerConsumos(double consumos[], char nombresMeses[MESES][15]) {
    int i;
    for (i = 0; i < MESES; i++) {
        do {
            printf("Ingrese el consumo de %s (kWh): ", nombresMeses[i]);
            if (scanf("%lf", &consumos[i]) != 1 || consumos[i] < 0.0) {
                printf("Entrada invalida. Ingrese un consumo mayor o igual a 0.\n");
                int c;
                while ((c = getchar()) != '\n' && c != EOF) {
                    // Limpiar buffer de entrada
                }
                consumos[i] = -1.0;
            }
        } while (consumos[i] < 0.0);
    }
}