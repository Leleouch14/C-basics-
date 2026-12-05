#include <stdio.h>

struct Fraction {
    int numerator;
    int denominator;
};
int findGCD(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
struct Fraction addFractions(struct Fraction f1, struct Fraction f2) {
    struct Fraction result;
    result.numerator = (f1.numerator * f2.denominator) + (f2.numerator * f1.denominator);
    result.denominator = f1.denominator * f2.denominator;
    if (result.denominator < 0) {
        result.numerator = -result.numerator;
        result.denominator = -result.denominator;
    }
    int gcd = findGCD(result.numerator, result.denominator);
    if (gcd > 0) {
        result.numerator /= gcd;
        result.denominator /= gcd;
    }
    return result;
}
int main() {
    struct Fraction s[2], sum;
    for (int i = 0; i < 2; i++) {
        printf("Enter numerator and denominator for fraction %d: ", i + 1);
        scanf("%d %d", &s[i].numerator, &s[i].denominator);
        if (s[i].denominator == 0) {
            printf("Error: Denominator cannot be zero.\n");
            return 1;
        }
    }
    sum = addFractions(s[0], s[1]);
    if (sum.denominator == 1) {
        printf("Sum: %d\n", sum.numerator);
    } else {
        printf("Sum: %d/%d\n", sum.numerator, sum.denominator);
    }
    return 0;
}