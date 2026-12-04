#include<stdio.h>
/*int main() {
    int x = 10;
    int y = 5;
    x = x^y;
    y = x^y;
    x = x^y;  
    printf("%d %d" , x ,y);
    return 0;
}*/
int main () {
    int n;
    printf("Enter number :");
    scanf("%d" , &n);

    int result = n & ~1;

    printf("%d", result);
    return 0;
}