#include <stdio.h>
int main()
{
    int r , c;
    printf("enter the number of r and c: ");
    scanf("%d %d" , &r , &c);
    int i , j;
    int array [r] [c];
    for (i=0;i<r;i++) {
         for(j=0;j<c;j++) {
            scanf("%d", &array [i][j]);
         }
    }
    for (i=0;i<r;i++) {
         for(j=0;j<c;j++) {
            printf("%d " , array [i][j]);
         }
         printf("\n");
    }
    return 0;
}