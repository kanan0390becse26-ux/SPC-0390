/*Write a program to evaluate each of the following equations.
(i) Vu+ at.
(ii) S = ut+1/2at2 (iii)
T=2*a+b+9c (
iv) H=√b2+p2*/
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, s, b, c, p, v, h;

    printf("Enter values of u, a, t, b, c and p:\n");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // Equation (i) V = u + at
    v = u + a * t;
    printf("\nV = u + at = %.2f", v);

    // Equation (ii) S = ut + 1/2 at^2
    s = u * t + 0.5 * a * t * t;
    printf("\nS = ut + 1/2at^2 = %.2f", s);

    // Equation (iii) T = 2a + b + 9c
    float T = 2 * a + b + 9 * c;
    printf("\nT = 2a + b + 9c = %.2f", T);

    // Equation (iv) H = square root of b^2 + p^2
    h = sqrt(b * b + p * p);
    printf("\nH = sqrt(b^2 + p^2) = %.2f\n", h);

    return 0;
}
