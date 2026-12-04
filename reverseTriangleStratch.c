#include <stdio.h>

int main(void)
{
    int rowNumber;
    char ch = '*';

    printf("Enter number of row: ");
    scanf("%d", &rowNumber);

    for(int i = 1; i <= rowNumber; i++)
    {
        for(int j = (rowNumber - (i -1)); j >= -1; j--)
        {
            printf("% c", ch);
        }
        printf("\n");
    }
    return 0;
}