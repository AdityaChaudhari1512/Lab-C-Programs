#include <stdio.h>

void swap(int *p, int *q)
{//pointer points to where a variables value is stored in memory, not the variables value itself, allowing ot change value of variable outside of functions scope
    int t = *p;
    *p = *q;
    *q = t;
}

int main()
{
    int a, b;

printf("first number: ");
scanf("%d", &a);
printf("second number: ");
scanf("%d", &b);

 printf("\nbefore swapping:\n");
    printf("first number= %d, second number= %d\n", a, b);
   swap(&a, &b);

   printf("after swapping:\n");
   printf("first number= %d, second number= %d\n", a, b);
  return 0;
}
