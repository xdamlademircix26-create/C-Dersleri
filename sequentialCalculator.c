#include <stdio.h>

int main(void)
{
    int number;
    int box;
    int op;

    printf("Enter number: ");
    scanf("%d", &number);
    getchar(); //Clean \n after entering number to prevent end of code by  while(op = getchar() != \n )

    box = number;

    printf("Enter Operator (+, -, /, *, %): ");

    while((op = getchar()) != '\n')
    {
        switch(op) // Multiple selection
        {
            case ('+'):
            printf("Enter addend number: ");
            scanf("%d", &number);
            getchar();
            box += number;
            printf("Enter Operator (+, -, /, *, %): ");
            break;

            case ('-'):
            printf("Enter subtrahend number: ");
            scanf("%d", &number);
            getchar();
            box -= number;
            printf("Enter Operator (+, -, /, *, %): ");
            break;

            case ('*'):
            printf("Enter multiplier: ");
            scanf("%d", &number);
            getchar();
            box *= number;
            printf("Enter Operator (+, -, /, *, %): ");
            break;

            case ('/'):
            printf("Enter divider: ");
            scanf("%d", &number);
            getchar();

            if(number == 0)
            {
                printf("Division by zero is not allowed!\n");
                printf("Enter another number: \n");
                scanf("%d", &number);
            }
            box /= number;
            printf("Enter Operator (+, -, /, *, %): \n");
            break;

            case ('%'):
            printf("Enter  number: \n");
            scanf("%d", &number);
            getchar();
            box %= number;
            printf("Enter Operator (+, -, /, *, %): \n");
            break;

            default:
            printf("Entered invalid charakter!\n");
            printf("Enter Operator (+, -, /, *, %): \n");
            getchar();
        }
    }

    printf("==ANALYSIS==\n"); // Great example of efficent code
    if (box > 0 && box % 2 == 0)
        printf("%d = Even - Positive\n", box);
    else if(box > 0)
        printf("%d = Odd - Positive\n", box);
    else if(box % 2 == 0)
        printf("%d = Even - Negative\n", box);
    else
        printf("%d = Odd - Negative\n", box);
}
