#include <stdio.h>
#include <math.h>

float jean_recursive(float x, int n, int k, float t, float S) {
    if (k > n) {
        return S;
    }
    
    // Ajouter le terme courant à la somme
    float nouvelle_S = S + t;
    
   
    // Formule correcte : t_k = t_{k-1} * x * (3 - 2k) / (2k)
    float nouveau_t = t * x * (3 - 2 * k) / (2 * k);
    
    // Appel récursif
    return jean_recursive(x, n, k + 1, nouveau_t, nouvelle_S);
}

int main() {
    int n, proverka = 1;
    float x, levo, pravo;
    
    do {
        // Saisie de X (doit être entre -1 et 1)
        do {
            printf("Введите X (-1 <= X <= 1)\n");
            scanf("%f", &x);
        } while(fabs(x) > 1);
        
        // Saisie du nombre de termes
        do {
            printf("Введите количество слагаемых\n");
            scanf("%d", &n);
        } while(n < 0);
        
        // Valeur exacte
        pravo = sqrt(1 + x);
        
        // Calcul avec fonction récursive
        if (n == 0) {
            levo = 0;
        } else {
            // Premier terme est 1
            levo = jean_recursive(x, n, 1, 1.0, 0.0);
        }
        
        // Vérification de la précision
        printf("Приближенное значение: %f \n", levo);
        printf("Точное значение: %f \n", pravo);
        printf("Разница: %f \n", fabs(levo - pravo));
        
        if (fabs(levo - pravo) < 0.001)
            printf("ТОЧНОСТЬ ДОСТИГНУТА\n");
        else
            printf("ТОЧНОСТЬ НЕ ДОСТИГНУТА\n");
        
        printf("Повторить? (1-да, 0-нет)");
        scanf("%d", &proverka);
        
    } while(proverka == 1);
    
    return 0;
}