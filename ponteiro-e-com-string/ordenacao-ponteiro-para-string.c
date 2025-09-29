#include <stdio.h>
#include <string.h>

#define NUM_CIDADES 5

void ordenar(char *arr[], int n) {
    char *temp;
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (strcmp(arr[j], arr[j+1]) > 0) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main(void) {
    char *cidades[NUM_CIDADES] = {
        "Lisboa", "Porto", "Coimbra", "Braga", "Faro"
    };

    ordenar(cidades, NUM_CIDADES);

    for (int i = 0; i < NUM_CIDADES; i++) {
        printf("%s ", cidades[i]);
    }
    return 0;
}

