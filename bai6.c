
    

#include <stdio.h>
int main() 
{
    int n, i;
    float R[100], Rtong = 0, Rtd;
    printf("Nhap so luong dien tro n = ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        do {
            printf("Nhap R[%d] = ", i + 1);
            scanf("%f", &R[i]);
 
            if (R[i] <= 0)
                printf("Gia tri dien tro phai lon hon 0. Vui long nhap lai!\n");
 
        } while (R[i] <= 0);
    }
    for (i = 0; i < n; i++)
    {
        Rtong += 1.0 / R[i];
    }
    Rtd = 1.0 / Rtong;
    printf("Dien tro tuong duong cua mach song song = %.2f ohm\n", Rtd);
    return 0;
}