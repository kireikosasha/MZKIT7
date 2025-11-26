#include <stdio.h>

int main() {
    int lim, k;
    double sum, term;

    printf("Input the number of terms (n): ");
    if (scanf("%d", &lim) != 1 || lim < 1) return 1;
    
    printf("Type 1: for\n|      k      |           Term value          |           Current sum         |\n");
    
    sum = 0.0;
    for (k = 1; k <= lim; k++) {
        const double k_double = (double) k, sign = (k % 2 != 0) ? -1.0 : 1.0;
        term = sign * (3.0 * k_double - 1.0) / (k_double * k_double * k_double + 1.0);
        sum += term;
        printf("| %-11d | %-29.15f | %-29.15f |\n", k, term, sum);
    }

    printf("Final result (for): %.15f\n", sum);
    printf("Type 2: while\n|      k      |           Term value          |           Current sum         |\n");
    
    sum = 0.0; k = 0;
    while (++k <= lim) {
        const double k_double = (double) k, sign = (k % 2 != 0) ? -1.0 : 1.0;
        term = sign * (3.0 * k_double - 1.0) / (k_double * k_double * k_double + 1.0);
        sum += term;
        printf("| %-11d | %-29.15f | %-29.15f |\n", k, term, sum);
    }

    printf("Final result (while): %.15f\n", sum);
    printf("Type 3: do-while\n|      k      |           Term value          |           Current sum         |\n");
    
    sum = 0.0; k = 1;
    do {
        const double k_double = (double) k, sign = (k % 2 != 0) ? -1.0 : 1.0;;
        term = sign * (3.0 * k_double - 1.0) / (k_double * k_double * k_double + 1.0);
        sum += term;
        printf("| %-11d | %-29.15f | %-29.15f |\n", k, term, sum);
    } while (++k <= lim);
    printf("Final result (do-while): %.15f\n", sum);

    return 0;
}