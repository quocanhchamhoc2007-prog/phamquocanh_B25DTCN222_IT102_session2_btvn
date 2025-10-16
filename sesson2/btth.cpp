#include <stdio.h>
#include <math.h>

int main() {
    int number1 = 3, number2 = 4, number3 = 5;

    float total1 = (pow(number1, 2) + sqrt(pow(number2, 2) + 4 * number1 * number3)) / (2.0 * number1);
    float total2 = pow(number2, 3) / pow(number3, 2);
    float total3 = sqrt(fabs(number1 - number2));   // dùng fabs thay vì abs cho s? th?c

    float tong = total1 - total2 + total3;

    printf("\nTong bang: %.5f", tong);

    return 0;
}

