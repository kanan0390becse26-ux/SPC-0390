#include <stdio.h>

int main()
{
    int quantity_pen, quantity_notebook;
    float price_pen, price_notebook, total;

    printf("enter quantity of notebook : ");
    scanf("%d", &quantity_notebook);

    printf("enter quantity of pens : ");
    scanf("%d", &quantity_pen);

    printf("enter price of notebooks : ");
    scanf("%f", &price_notebook);

    printf("enter price of pens : ");
    scanf("%f", &price_pen);

    total = (quantity_pen * price_pen) + (quantity_notebook * price_notebook);

    printf("\nTotal bill : %.2f\n", total);

    return 0;
}