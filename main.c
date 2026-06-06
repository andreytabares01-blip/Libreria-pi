#include <stdio.h>
#include "libmodulos.h"

int main(void) {

    int cantSimple;
    int cantMedio;
    int cantComplejo;

    double costoSimple;
    double costoMedio;
    double costoComplejo;

    double resultado;

    printf("=== CALCULO DE COSTOS POR MODULOS ===\n\n");

    printf("MODULO SIMPLE\n");
    printf("Cantidad: ");
    scanf("%d", &cantSimple);

    printf("Costo Unitario: ");
    scanf("%lf", &costoSimple);

    printf("\nMODULO MEDIO\n");
    printf("Cantidad: ");
    scanf("%d", &cantMedio);

    printf("Costo Unitario: ");
    scanf("%lf", &costoMedio);

    printf("\nMODULO COMPLEJO\n");
    printf("Cantidad: ");
    scanf("%d", &cantComplejo);

    printf("Costo Unitario: ");
    scanf("%lf", &costoComplejo);

    resultado = calcular_costo_modulos(
        cantSimple, costoSimple,
        cantMedio, costoMedio,
        cantComplejo, costoComplejo
    );

    printf("\n=== RESULTADOS ===\n");

    printf("Total de Modulos: %d\n",
           cantSimple + cantMedio + cantComplejo);

    printf("\nDesglose:\n");
    printf("Simple: %d\n", cantSimple);
    printf("Medio: %d\n", cantMedio);
    printf("Complejo: %d\n", cantComplejo);

    printf("\nCosto Total Estimado: $%.2lf\n", resultado);

    return 0;
}