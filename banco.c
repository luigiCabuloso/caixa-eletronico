#include <stdio.h>

int main() {
    float saldo = 1000.00;
    float emprestimo_devido = 0.0;
    int opcao = 0;

    while (opcao != 7) {
        printf("\n=== CAIXA ELETRONICO SIMPLIFICADO ===\n");
        printf("1 - Verificar saldo\n");
        printf("2 - Depositar valor\n");
        printf("3 - Sacar valor\n");
        printf("4 - Pedir emprestimo\n");
        printf("5 - Pagar emprestimo\n");
        printf("6 - Consultar emprestimo\n");
        printf("7 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nSeu saldo atual e: R$ %.2f\n", saldo);
                break;
            case 7:
                printf("\nObrigado por utilizar nosso caixa eletronico. Ate logo!\n");
                break;
            default:
                if (opcao >= 2 && opcao <= 6) {
                    printf("\nOpcao ainda nao implementada.\n");
                } else if (opcao != 7) {
                    printf("\nOpcao invalida!\n");
                }
                break;
        }
    }
return 0;

}

	#include <stdio.h>

int main() {
    float saldo = 1000.00;
    float emprestimo_devido = 0.0;
    int opcao = 0;
    float valor = 0.0;

    while (opcao != 7) {
        printf("\n=== CAIXA ELETRONICO SIMPLIFICADO ===\n");
        printf("1 - Verificar saldo\n");
        printf("2 - Depositar valor\n");
        printf("3 - Sacar valor\n");
        printf("4 - Pedir emprestimo\n");
        printf("5 - Pagar emprestimo\n");
        printf("6 - Consultar emprestimo\n");
        printf("7 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nSeu saldo atual e: R$ %.2f\n", saldo);
                break;
            case 2:
                printf("Digite o valor para deposito: R$ ");
                scanf("%f", &valor);
                if (valor > 0) {
                    saldo += valor;
                    printf("Deposito de R$ %.2f realizado com sucesso!\n", valor);
                } else {
                    printf("Valor de deposito invalido.\n");
                }
                break;
            case 3:
                printf("Digite o valor para saque: R$ ");
                scanf("%f", &valor);
                if (valor > 0 && valor <= saldo) {
                    saldo -= valor;
                    printf("Saque de R$ %.2f realizado com sucesso!\n", valor);
                } else if (valor > saldo) {
                    printf("Saldo insuficiente para realizar o saque.\n");
                } else {
                    printf("Valor de saque invalido.\n");
                }
                break;
            case 7:
                printf("\nObrigado por utilizar nosso caixa eletronico. Ate logo!\n");
                break;
            default:
                if (opcao >= 4 && opcao <= 6) {
                    printf("\nOpcao ainda nao implementada.\n");
                } else if (opcao != 7) {
                    printf("\nOpcao invalida!\n");
                }
                break;
        }
    }

    return 0;
}
