#include <stdio.h>

int main() {
    int number;
    int i;
    
    do {
        printf("Enter a number from 1 to 10: ");
        scanf("%d", &number);
        
        if (number < 1 || number > 10) {
            printf("Invalid number. Please re-enter.\n");
        }
    } while (number < 1 || number > 10);
    
    printf("multiplication table of %d:\n", number);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }
    
    return 0;
}
