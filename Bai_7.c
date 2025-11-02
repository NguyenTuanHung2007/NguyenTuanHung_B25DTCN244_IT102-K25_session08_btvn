#include <stdio.h>

int main()
{
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("So phan tu phai lon hon 0");
        return 1;
    }
    int arrayInt[n];
    for (i = 0; i < n; i++)
    {
        do
        {
            printf("Nhap arrayInt[%d]: ", i);
            scanf("%d", &arrayInt[i]);

            if (arrayInt[i] % 2 == 0)
            {
                printf("Vui long chi nhap so le\n");
            }
        } while (arrayInt[i] % 2 == 0);
    }

    printf("Mang ban vua nhap: ");
    for (i = 0; i < n; i++)
    {
        printf(" %d ", arrayInt[i]);
    }
}
