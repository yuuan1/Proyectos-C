#include <stdio.h>

int primer_digito, segundo_digito;
char operador;

void operacion(int a, int b){
    int resultado = 0;
    switch(operador){
        case '+':
            resultado = a + b;
            break;
        case '-':
            resultado = a - b;
            break;
        case '*':
            resultado = a * b;
            break;
        case '/':
            if (b != 0){
                resultado = a / b;
                break;}
                
            else{
                printf("ERROR, no se puede dividir por 0\n");
                 return;}
            break;
        default:
            printf("ERROR: Operador no valido\n");
            return;
    }
    printf("Tu resultado es: %d\n", resultado);
}

int main(){
    printf("=============================\n");
    printf("   Calculadora super pro\n");
    printf("=============================\n");

    printf("Ingrese el primer dijito: ");
    scanf(" %d", &primer_digito);
    printf("Ingrese el segundo digito: ");
    scanf(" %d", &segundo_digito);
    printf("Ingrese el operador: ");
    scanf(" %c", &operador);

    operacion(primer_digito, segundo_digito);
    
    return(0);

}