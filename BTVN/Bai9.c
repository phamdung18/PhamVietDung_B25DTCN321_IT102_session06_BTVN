#include <stdio.h>

int main() {
    int choice;
    int a, b, c;
    int hasInput = 0;
    
    do {
        printf("\n--- MENU ---\n");
        printf("1. Enter 3 numbers.\n");
        printf("2. The sum of three numbers\n");
        printf("3. The average of three numbers\n");
        printf("4. The smallest number.\n");
        printf("5. The largest number\n");
        printf("6. Out\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        
        if (choice >= 2 && choice <= 5 && !hasInput) {
            printf("Please enter three numbers first.!\n");
            continue;
        }
        
        switch(choice) {
            case 1:
                printf("Enter the first number: ");
                scanf("%d", &a);
                printf("Enter the second number: ");
                scanf("%d", &b);
                printf("Enter the third number: ");
                scanf("%d", &c);
                hasInput = 1;
                printf("Three numbers have been entered: %d, %d, %d\n", a, b, c);
                break;
                
            case 2:
                {
                    int sum = a + b + c;
                    printf("The sum of three numbers: %d + %d + %d = %d\n", a, b, c, sum);
                }
                break;
                
            case 3:
                {
                    float average = (a + b + c) / 3.0;
                    printf("The average of three numbers: (%.2f)\n", average);
                }
                break;
                
            case 4:
                {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("The smallest number: %d\n", min);
                }
                break;
                
            case 5:
                {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("The largest number: %d\n", max);
                }
                break;
                
            case 6:
                printf("Out.\n");
                break;
                
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
        
    } while(choice != 6);
    
    return 0;
}
