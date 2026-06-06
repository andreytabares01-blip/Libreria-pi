#include "libmodulos.h"

double calcular_costo_modulos(int cantSimple, double costoSimple,
                              int cantMedio, double costoMedio,
                              int cantComplejo, double costoComplejo) {

    double totalSimple = cantSimple * costoSimple;

    double totalMedio = cantMedio * costoMedio;

    double totalComplejo = cantComplejo * costoComplejo;

    double totalGeneral = totalSimple + totalMedio + totalComplejo;

    return totalGeneral;
}