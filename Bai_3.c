#include <stdio.h>

int main()
{
    int arrayInt[5], i, count = 0;
    for (i = 0; i < 5; i++)
    {
        printf("Nhap arrayInt[%d]: ", i);
        scanf("%d", &arrayInt[i]);
    }
    printf("Cac phan tu co so chan trong mang la: ");
    for (i = 0; i < 5; i++){
        if (arrayInt[i] % 2 == 0)
        {
            printf("%d ", arrayInt[i]);
            count++;
        }
    }
     if (count == 0){
            printf("Mang khong chua so chan");
        }
}