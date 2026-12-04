#include <stdio.h>
int main()
{
    int data [3] [2];
    int i , j;
    int array [3] [2] = { {1,2} , {3,4} , {5,6} };
    for (i=0;i<3;i++) {
        int sum = 0;
         for(j=0;j<2;j++) {
            sum += array [i] [j];
         }
          printf("Sum Of 2D Array is %d" , i,sum);
    }
    return 0;
}