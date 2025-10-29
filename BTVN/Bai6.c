#include <stdio.h>

int main() {
    float num1, num2;
    int choice;
    float result;
    
    printf("enter the first number: ");
    scanf("%f", &num1);
    printf("Monday number entry: ");
    scanf("%f", &num2);
    
    do {
        printf("\n--- MENU ---\n");
        printf("1. Sum 2 so\n");
        printf("2. Difference 2 so\n");
        printf("3. Product 2 so\n");
        printf("4. Quotient 2 so\n");
        printf("5. Out\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                result = num1 + num2;
                printf("Sum: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;
                
            case 2:
                result = num1 - num2;
                printf("Difference: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;
                
            case 3:
                result = num1 * num2;
                printf("Product: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;
                
            case 4:
                if(num2 != 0) {
                    result = num1 / num2;
                    printf("Quotient: %.2f / %.2f = %.2f\n", num1, num2, result);
                } else {
                    printf("Cannot divide by 0\n");
                }
                break;
                
            case 5:
                printf("Out.\n");
                break;
                
            default:
                printf("Please choose again.\n");
                break;
        }
        
    } while(choice != 5);
    
    
    return 0;
}
