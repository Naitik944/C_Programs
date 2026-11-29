#include <stdio.h>

int input(void);
int countDigits(int n);
void output(int count);

int main() {
    int n,count;
    n=input();
    count=countDigits(n);
    output(count);
    return 0;
}

int input(void) {
    int n;
    printf("Enter a positive integer:\n");
    scanf("%d",&n);
    return n;
}

int countDigits(int n) {
    int count=0;
    do {
        count++;
        n=n/10;
    } while (n!=0);
        return count;
}

void output(int count) {
    printf("Number of digits = %d\n",count);
}