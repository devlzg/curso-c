#include <stdio.h>

int main () {
    char str[100];
    int i;

    printf("Insira um valor: ");
    scanf("%d %s", &i, str);
    printf("Você inseriu: %d e %s\n", i, str);

    return 0;

}