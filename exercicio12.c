#include <stdio.h>
int main() {
    int  galeao, sicles, nuques;
    int total;
    scanf("%d %d %d", &galeao, &sicles, &nuques);

    total = (galeao * 17 * 29) + (sicles * 29) + nuques;
    printf("O bruxo possui %d Nuques\n", total);

    return 0;
}
