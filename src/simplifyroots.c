// galen's square root simplifier for a TI-84 Plus CE
#include <stdio.h>
#include <ti/screen.h>


int main() {
    long long coefficient = 0;
    long long radicand = 0;
    os_GetStringInput("Enter coefficient:", coefficient, sizeof(coefficient));
    sscanf(coefficient, "%lld", &coefficient);
    printf("Enter radicand (must be positive):\n");
    // scanf("%lld", &radicand);
    if (radicand<0) {
        printf("Radicand must be positive! \n");
        return 0;
    }
    long long outside = coefficient;
    long long inside = radicand;
    for (long long i = 2; i * i <= inside; ++i) {
        long long sq = i * i;
        while (inside % sq == 0) {
            outside *= i;
            inside /= sq;
        }
    }

    if (inside == 1) {
        printf("Simplified: %lld\n", outside);
    } else if (outside == 1) {
        printf("Simplified: sqrt(%lld)\n", inside);
    } else if (outside == -1) {
        printf("Simplified: -sqrt(%lld)\n", inside);
    } else {
        printf("Simplified: %lld*sqrt(%lld)\n", outside, inside);
    }
    
    return 0;
}