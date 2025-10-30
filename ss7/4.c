#include<stdio.h>
int main(){
    int m;
    int n;
    int ch;
    printf("Nhap chieu dai m: ");
    scanf("%d", &m);
    printf("Nhap chieu rong n: ");
    scanf("%d", &n);
    int i = 1;
    while (i <= m) {
        int j = 1;
        while (j <= n) {
            printf("*");
            j++;
        }
        printf("\n"); 
        i++;
    }
    
    return 0;
}