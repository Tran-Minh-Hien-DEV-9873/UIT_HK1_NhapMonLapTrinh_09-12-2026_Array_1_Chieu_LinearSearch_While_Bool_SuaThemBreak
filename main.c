#include <stdio.h>
#include <stdbool.h>

int main()
{
    int a[100];
    int n, x;
    int i;
    bool timthay = false;

    printf("Nhap n = ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Xuat mang: ");
    for (i = 0; i < n; i++)
        printf("%d\t", a[i]);

    printf("\nNhap x = ");
    scanf("%d", &x);

    i = 0;

    while (i < n && timthay == false)
    {
        if (a[i] == x)
        {
            timthay = true;
            break;
        }
           i++;
    }

    if (timthay == true)
        printf("Co tai vi tri %d", i);
    else
        printf("Khong co");

    return 0;
}
