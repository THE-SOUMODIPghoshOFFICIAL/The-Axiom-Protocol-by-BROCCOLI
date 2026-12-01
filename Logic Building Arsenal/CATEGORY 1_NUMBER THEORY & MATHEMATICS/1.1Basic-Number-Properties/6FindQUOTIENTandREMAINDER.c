/*PROBLEM #6: Find QUOTIENT and REMAINDER

##Math Concept
_______________________________________________________________________
|  When you divide one number by another, you get two results:         |
|                                                                      | 
|  Quotient = how many full times the divisor fits into the dividend   |
|  Remainder = what is left over                                       |
|______________________________________________________________________|
Names of the parts:
--------------------
17 ÷ 5 = 3 remainder 2
17 → Dividend  (the number being divided)
5  → Divisor   (the number we divide by)
3  → Quotient  (full times 5 fits in 17)
2  → Remainder (left over)

The Golden Formula:-

*/ 
#include <stdio.h>

int main() {
    int dividend, divisor, quotient, remainder;

    printf("Enter dividend: ");
    scanf("%d", &dividend);

    printf("Enter divisor: ");
    scanf("%d", &divisor);

    // Division by zero is not possible
    if(divisor == 0) {
        printf("ERROR: Cannot divide by ZERO!\n");
        return 0;
    }

    quotient = dividend / divisor;
    remainder = dividend % divisor;

    printf("\n--- RESULT ---\n");
    printf("Dividend  = %d\n", dividend);
    printf("Divisor   = %d\n", divisor);
    printf("Quotient  = %d\n", quotient);
    printf("Remainder = %d\n", remainder);

    printf("\nCheck: %d x %d + %d = %d\n",
           divisor, quotient, remainder,
           divisor * quotient + remainder);

    return 0;
}



