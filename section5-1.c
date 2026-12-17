#include <stdio.h>

int main () {
    // define os possíveis valores
    enum MesesValidos {
                // a lista normalmente começa em 0, mas é possível
                // atribuir um valor pra posição e as seguintes se
                // adaptam pra seguir sequencia.
                Janeiro = 1, Fevereiro, Março,
                Abril, Maio, Junho,
                Julho, Agosto, Setembro,
                Outubro, Novembro, Dezembro
                };
    // cria variável herdando os possíveis valores
    enum MesesValidos mes;

    mes = Novembro; // define o valor, é sempre um inteiro que representa a posição do valor na lista.

    printf("%d\n", mes); // printa a posição (nesse caso, 10)

    return 0;

}