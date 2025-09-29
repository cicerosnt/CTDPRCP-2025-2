#include <stdio.h>
#include <math.h>

/*
	Crie uma struct Ponto com x e y. 
	Preencha dois pontos e calcule a distância entre eles.
*/

struct Ponto {
    float x, y;
};

int main() {
    struct Ponto p1 = {0, 0};
    struct Ponto p2 = {3, 4};

    float distancia = sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
    printf("Distancia = %.2f\n", distancia);

    return 0;
}

