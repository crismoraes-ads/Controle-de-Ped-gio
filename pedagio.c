#include <stdio.h>
int main() {
    int carros[7], total=0, max=0, diaPico=0;
    char *dias[7] = {"Domingo","Segunda","Terca","Quarta","Quinta","Sexta","Sabado"};
    for(int i=0;i<7;i++){
        printf("Digite o numero de carros em %s: ", dias[i]);
        scanf("%d",&carros[i]);
        if(carros[i]>max){ max=carros[i]; diaPico=i; }
        total+=carros[i];
    }
    printf("\n--- Relatorio ---\n");
    for(int i=0;i<7;i++){
        printf("%s: %d %s\n", dias[i], carros[i], (i==diaPico?"<-- Dia de Pico!":""));
    }
    printf("Total: %d\nMedia diaria: %.2f\n", total, total/7.0);
    return 0;
}
