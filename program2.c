#include <stdio.h>

// conditional ladder

int main() {
    int a;
    scanf("%d", & a);

    if (a >= 30 && a<= 40)
        printf("first rankers!\n");
    else if (a >= 40 && a<= 50)
        printf("second rankers!\n");
    else if (a >= 60 && a<= 70)
        printf("third rankers!\n");
    else if (a >= 70 && a<= 80)
        printf("fourth rankers!\n");

    else
        printf("doomed rankers!");

        
}