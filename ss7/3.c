#include <stdio.h>

int main() {
    int n, temp, rev = 0, digit;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    temp = n;  

    while (temp != 0) {
        digit = temp % 10;          
        rev = rev * 10 + digit;     
        temp /= 10;                
    }

    if (rev == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}
