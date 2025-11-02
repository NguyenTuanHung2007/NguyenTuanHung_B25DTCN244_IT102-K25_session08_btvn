#include <stdio.h>

int main()
{
    int arrayInt[5], i;
    for (i = 0; i < 5; i++)
    {
        printf("Nhap arrayInt[%d]: ", i);
        scanf("%d", &arrayInt[i]);
    }
    int max = arrayInt[0], min = arrayInt[0];
    for (i = 1; i < 5; i++)
    {
        if (max < arrayInt[i]){
            max = arrayInt[i];
        }
        if (min > arrayInt[i]){
            min = arrayInt[i];
        }
    }
    printf("So lon nhat trong mang la: %d\n", max);
    printf("So nho nhat trong mang la: %d", min);
}