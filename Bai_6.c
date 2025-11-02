#include <stdio.h>

int main()
{
    int arrayInt[5], i;
    for (i = 0; i < 5; i++)
    {
        printf("Nhap arrayInt[%d]: ", i);
        scanf("%d", &arrayInt[i]);
    }
    for (i = 0; i < 5; i++)
    {
        if (arrayInt[i] % 2 == 0)
        {
            arrayInt[i] += 3;
        }
        else
        {
            arrayInt[i] += 2;
        }
    }
    printf("Mang moi sau khi da thay doi la: ");
    for (i = 0; i < 5; i++)
    {
        printf(" %d ", arrayInt[i]);
    }
}