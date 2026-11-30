
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float d, root1, root2;

    printf("Enter the value of a: ");
    scanf("%f", &a);

    printf("Enter the value of b: ");
    scanf("%f", &b);

    printf("Enter the value of c: ");
    scanf("%f", &c);

    d = b * b - 4 * a * c;

    if (a == 0) {
        printf("It is not a quadratic equation.");
    }
    else if (d > 0) {
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);

        printf("First root = %.2f\n", root1);
        printf("Second root = %.2f", root2);
    }
    else if (d == 0) {
        root1 = -b / (2 * a);

        printf("Both roots are equal = %.2f", root1);
    }
    else {
        printf("Roots are imaginary.");
    }

    return 0;
}
