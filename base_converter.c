
#include <stdio.h>
#include <math.h>
#include <string.h>
void decimalToBase(int number, int base) {
    int result[32];
    int i = 0;
    int negative = 0;
    
    if(number == 0) {
        printf("0\n");
        return;
    }
    if(number < 0) {
        negative = 1;
        number = number * -1;
    }
    while(number != 0) {
        result[i] = number % base;
        number = number / base;
        i++;
    }
    if(negative == 1) printf("-");
    for(int j = i-1; j >= 0; j--) {
        if(result[j] >= 10)
            printf("%c", 'A' + (result[j] - 10));
        else
            printf("%d", result[j]);
    }
    printf("\n");
}
void baseToDecimal(char input[], int base) {
    int result = 0, power = 0;
    int length = strlen(input);
    int negative = 0;
    int start = 0;
    if(input[0] == '-') {
        negative = 1;
        start = 1;
    }
    for(int k = length-1; k >= start; k--) {
        int digit;
        if(input[k] >= 'A' && input[k] <= 'F') {
            digit = input[k] - 'A' + 10;
        } else {
            digit = input[k] - '0';
        }
        result += digit * (int)pow(base, power);
        power++;
    }
    if(negative == 1) result = -result;
    printf("decimal = %d\n", result);
}
int main()
{
  int choice,number;
  char input[50];
  do {
    printf("\n========== BASE CONVERTER ==========\n");
    printf("--- Decimal To ---\n");
    printf("1. Decimal to Binary\n");
    printf("2. Decimal to Octal\n");
    printf("3. Decimal to Hexadecimal\n");
    printf("--- To Decimal ---\n");
    printf("4. Binary to Decimal\n");
    printf("5. Octal to Decimal\n");
    printf("6. Hexadecimal to Decimal\n");
    printf("=====================================\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        printf("Enter decimal number: ");
        scanf("%d", &number);
        decimalToBase(number, 2);
    }
    else if(choice == 2) {
        printf("Enter decimal number: ");
        scanf("%d", &number);
        decimalToBase(number, 8);
    }
    else if(choice == 3) {
        printf("Enter decimal number: ");
        scanf("%d", &number);
        decimalToBase(number, 16);
    }
    else if(choice == 4) {
        printf("Enter binary number: ");
        scanf("%s", input);
        baseToDecimal(input, 2);
    }
    else if(choice == 5) {
        printf("Enter octal number: ");
        scanf("%s", input);
        baseToDecimal(input, 8);
    }
    else if(choice == 6) {
        printf("Enter hexadecimal number: ");
        scanf("%s", input);
        baseToDecimal(input, 16);
    }
    else if(choice == 7) {
        printf("Thanks for using Base Converter!\n");
        break;
    }
    else {
        printf("Invalid choice!\n");
    }
} while(choice != 7);
}

  
