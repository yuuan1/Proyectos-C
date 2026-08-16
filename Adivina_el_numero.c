#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#define RESET "\033[0m"
#define ROJO "\33[31m"
#define VERDE    "\033[32m"
#define AMARILLO "\033[33m"
#define AZUL "\033[34m"
#define CYAN "\033[36m"

int numero_random;
char numero_elegido[10];
int numero_final;
int partidos = 0;
int intentos = 0;

int randomizer(){
    numero_random = (rand() % 50) +1;
    return numero_random;
}

void juego(){

    while (numero_random != numero_final){
        printf("Ingrese el numero: ");
        fgets(numero_elegido, sizeof(numero_elegido), stdin);
        numero_final = atoi(numero_elegido);
        intentos += 1;
        printf(AMARILLO "Numero de intentos: %i\n"RESET, intentos);
    
        if (numero_final > numero_random){
            printf(ROJO "El numero es menor\n\n"RESET);
        }
        else if (numero_final < numero_random){
            printf(AZUL "El numero es mayor\n\n" RESET);
        }
    }
    printf(VERDE"\n¡¡¡Felicidades has ganado!!!\n"RESET);
    printf(AMARILLO"Intentos totales: %i\n"RESET, intentos);
    printf("El numero ganador era" ROJO" %i.\n"RESET, numero_random);
}


int main(){
    srand(time(NULL));
    int repetir = 1;
    //Inicio de juego
    printf(CYAN "•\n===================================\n");
    printf("   Juego de adivinar el numero\n");
    printf("===================================\n\n"RESET);

    printf("He elegido un numero y tu objetivo sera adivinarlo\n");

    while (repetir == 1){
        numero_final = 0;
        intentos = 0;

        randomizer();
        juego();


        printf("\nSi quieres cargar otra partida ingrese 1 sino ingrese 0\n");
        
        while (1){
            char repetira[10];

            printf("Esperando respuesta: ");

            fgets(repetira, sizeof(repetira), stdin);
            repetir = atoi(repetira);

            if(repetir == 1 || repetir == 0){
                break;
            }
            else{printf(ROJO "PONE '1' O '0' MIRA QUE T QUEMO LA CASA\n"RESET);}
        }
        partidos += 1;
        printf(VERDE"\nPartidos jugados: %i\n\n"RESET, partidos);
    }
    printf(ROJO"\nADIOS\n"RESET);
    
    return 0;
}