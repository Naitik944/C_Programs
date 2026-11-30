
#include <stdio.h>

int compareTwo(int a,int b) {
    if (a>=b)
        return a;
    else
        return b;
}

int compareThree(int a,int b,int c) {
    if (a>=b && a>=c)
        return a;
    else if (b>=a && b>=c)
        return b;
    else
        return c;
}
int main() {
    int a,b,c;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    printf("Enter the value of c:");
    scanf("%d",&c);

    printf("Largest among %d and %d=%d\n",a,b,compareTwo( a, b));
    printf("Largest among %d,%d and %d=%d\n",a,b,c,compareThree(a, b, c));

    return 0;
}