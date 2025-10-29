#include <stdio.h>

int main() {
    int a, b;
    
    printf("Enter the first positive integer: ");
    scanf("%d", &a);
    printf("Enter the second positive integer: ");
    scanf("%d", &b);
    
    if (a <= 0 || b <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }
    
    int num1 = a;
    int num2 = b;
    
    while (num1 != num2) {
        if (num1 > num2) {
            num1 = num1 - num2;
        } else {
            num2 = num2 - num1;
        }
    }
    
    int ucln = num1;
    int bcnn = (a * b) / ucln;
    
    printf("The least common multiple of %d and %d is: %d\n", a, b, bcnn);
    
    return 0;
}
