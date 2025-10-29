#include <stdio.h>

int main() {
    int N, sum = 0, i;
    
    printf("Please enter a positive integer N: ");
    scanf("%d", &N);
    
    if (N <= 0) {
        printf("The input number must be a positive integer.\n");
        return 1;
    }
    
    for (i = 1; i <= N; i++) {
        sum += i;
    }
    
    printf("The sum of the numbers from 1 to %d is: %d\n", N, sum);
    
    return 0;
}
