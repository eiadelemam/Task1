#include <stdio.h>
#include <math.h>
// name Eiad Ahmed Mohamed Zaki 
int main() {
    double a, b, c;
    double discriminant, root1, root2;
    double real, imagine;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        if (b != 0) {
            printf("Linear equation.", -c / b);
        } else {
            printf("Error.\n");
        }
        return 0;
    }
    discriminant = b * b - 4 * a * c;
    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("x1 = %.2lf\n", root1);
        printf("x2 = %.2lf\n", root2);
    } 
    else if (discriminant == 0) {
        root1 = -b / (2 * a);
        printf("x1 = x2 = %.2lf\n", root1);
    } 
    else {
        real = -b / (2 * a);
        imagine = sqrt(-discriminant) / (2 * a);
        printf("x1 = %.2lf + %.2lfi\n", real, imagine);
        printf("x2 = %.2lf - %.2lfi\n", real, imagine);
    }
    return 0;
}