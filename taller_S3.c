#include <stdio.h>

int main() {
    float calificaciones[5][3];
    int estudiantes=5, asignaturas=3;
    int i, j;
    float nota_aprobatoria=6.00;
    float promedio_estudiantes;
    float promedio_asignaturas;

    printf("Ingrese las calificaciones del estudiante: \n");
    for(i=0; i<5; i++){
        printf("Estudiante %d:\n", i + 1);
         for (j=0; j<3; j++) {
            float nota;
            do {
                printf("  Asignatura %d (ingrese una calificacion de 0-10): ", j + 1);
                scanf("%f", &nota);
                if (nota < 0 || nota > 10) {
                    printf("Calificacion fuera del rango (0-10). Ingrese de nuevo.\n");
                }
            } while (nota < 0 || nota > 10);
            calificaciones[i][j] = nota;
        }

    }

    printf("Resultados de los estudiantes\n");

    for (i = 0; i <5; i++) {
        float suma_estudiante = 0.0;
        float calificacion_mas_alta = -1.0;
        float calificacion_mas_baja = 11.0;
        for (j = 0; j < 3; j++) {
            suma_estudiante += calificaciones[i][j];
            if (calificaciones[i][j] > calificacion_mas_alta) {
                calificacion_mas_alta = calificaciones[i][j];
            }
            if (calificaciones[i][j] < calificacion_mas_baja) {
                calificacion_mas_baja = calificaciones[i][j];
            }
            promedio_estudiantes=suma_estudiante/asignaturas;
        }
        printf("\nResultados para el Estudiante %d:\n", i + 1);
        printf("  Promedio: %.2f\n", promedio_estudiantes);
        printf("  Calificacion mas alta: %.2f\n", calificacion_mas_alta);
        printf("  Calificacion mas baja: %.2f\n", calificacion_mas_baja);
    }

    for (j = 0; j < 3; j++) {
        float suma_asignatura = 0.0;
        float calificacion_mas_alta = -1.0;
        float calificacion_mas_baja = 11.0;
        int e_aprobados = 0;
        int e_reprobados = 0;
        for (i = 0; i < 5; i++) {
            suma_asignatura += calificaciones[i][j];
            if (calificaciones[i][j] > calificacion_mas_alta) {
                calificacion_mas_alta = calificaciones[i][j];
            }
            if (calificaciones[i][j] < calificacion_mas_baja) {
                calificacion_mas_baja = calificaciones[i][j];
            }
            if (calificaciones[i][j] >= nota_aprobatoria) {
                e_aprobados++;
            } else {
                e_reprobados++;
            }
            promedio_asignaturas=suma_asignatura/estudiantes;
        }
        printf("\nResultados para la Asignatura %d:\n", j + 1);
        printf("  Promedio: %.2f\n", promedio_asignaturas);
        printf("  Calificacion mas alta: %.2f\n", calificacion_mas_alta);
        printf("  Calificacion mas baja: %.2f\n", calificacion_mas_baja);
        printf("  Estudiantes aprobados: %d\n", e_aprobados);
        printf("  Estudiantes reprobados: %d\n", e_reprobados);
    }

    return 0;
}