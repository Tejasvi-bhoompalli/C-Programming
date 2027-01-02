
#include <stdio.h>

int main() {
    int units;
    float bill;

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if (units < 0)
        printf("Invalid units");
    else if (units <= 100) {
        bill = units * 1.5;
        printf("Bill = %.2f", bill);
    }
    else if (units <= 200) {
        bill = 150 + (units - 100) * 2.5;
        printf("Bill = %.2f", bill);
    }
    else {
        bill = 400 + (units - 200) * 4;
        printf("Bill = %.2f", bill);
    }

    return 0;
}
