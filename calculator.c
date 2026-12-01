#include <stdio.h>

int main()
{
    int a, b, ch;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf(" Addition : \n");
    printf(" Subtraction : \n");
    printf(" Multiplication : \n");
    printf(" Division : \n");

    printf("Enter choice : \n");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Answer = %d", a+b);
            break;

        case 2:
            printf("Answer = %d", a-b);
            break;

        case 3:
            printf("Answer = %d", a*b);
            break;

        case 4:
            if(b == 0)
                printf("Division not possible");
            else
                printf("Answer = %d", a/b);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
