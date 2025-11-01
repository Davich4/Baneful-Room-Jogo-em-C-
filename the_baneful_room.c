#include <stdio.h>
#include <string.h>
#define MAX_BOLAS 10

// definem o estado inicial das variaveis globais que represetam os key items do jogo
static int chave = 0;
static int martelo = 0;


///resposta da esquacao para o abaco: 831


//-------------- funcoes basicas mais utilizadas--------------
void MenuPrincipal() 
{
    printf("\n===== O Quarto Funesto =====\n");
    printf("1 - Iniciar Jogo\n");
    printf("2 - Instrucoes\n");
    printf("3 - Creditos\n");
    printf("0 - Sair\n");
    printf("===========================\n");
    printf("Digite sua opcao: ");
}

void pausar() 
{
    printf("\nPressione ENTER para continuar...");
    getchar();
}

//introducao pra historia(so é usada no comeco do programa)
void PrimeiroCap()
{
	printf("\nVoce desperta com um sobressalto.\n");
	getchar();//getchar permite que enter seja pressionado para avancar
	printf("\nO ar e denso demais para respirar. A cama onde se encontra esta umida como se tivesse suado a noite toda.\n");
	getchar();
	printf("\nA penumbra ao seu redor engole os maiores detalhes, mas voce consegue distinguir algumas coisas...\n");
	getchar();
	printf("\nHa uma janela pequena ao alto direito da cama, uma comoda ao fundo, um espelho grande do outro lado e uma pequena mesa de canto.\n");
	getchar();
	printf("\nA leve silhueta de uma duas portas pode ser percebida a sua frente, uma eh deve ser a saida do comodo e a outra algum tipo de armario...\n");
	getchar();
	printf("\nAo colocar os olhos na possivel saida desse quarto estranho voce se levanta com intencao de sair o quanto antes...\n");
	getchar();
}

//-------------- funcoes basicas mais utilizadas--------------





//-------------- funcoes mais especificas--------------

/////////////////////////////////////////////////////////
// Função que exibe o estado atual de cada linha do ábaco
/////////////////////////////////////////////////////////
void mostrarAbaco(int vermelho, int azul, int amarelo) 
{
    printf("\n===== ESTADO DO ABACO =====\n");
    printf("Linha Vermelha: %d na direita, %d na esquerda\n", vermelho, MAX_BOLAS - vermelho);
    printf("Linha Azul: %d na direita, %d na esquerda\n", azul, MAX_BOLAS - azul);
    printf("Linha Amarela: %d na direita, %d na esquerda\n", amarelo, MAX_BOLAS - amarelo);
    printf("============================\n");
}

////////////////////////////////////
// Função para interação com o ábaco
////////////////////////////////////
void interagirAbaco() 
{
    int vermelho = 5, azul = 5, amarelo = 5; // todas as linhas começam com 5 em cada lado
    int linha;
	int acao;
	int box;
    int sair = 0;

    printf("\nVoce observa o pequeno abaco preso acima da caixa.\n");
    pausar();

while (!sair) 
{
    printf("\n===== Escolha uma linha para manipular: =====\n");
    printf("1 - Linha Vermelha\n");
    printf("2 - Linha Azul\n");
    printf("3 - Linha Amarela\n");
    printf("4 - Mostrar estado do abaco\n");
    printf("0 - Sair do Abaco\n");
    printf("Sua escolha: ");
    scanf("%d", &linha);

    if (linha == 0) 
    {
        sair = 1;
        printf("\nVoce poe o abaco de volta em cima da comoda.\n");
        break;
    }

    if (linha == 4) 
	{
        mostrarAbaco(vermelho, azul, amarelo);
        //analisa se o input esta correto
        if(vermelho == 8 && azul == 3 && amarelo == 1 )
        {
        		printf("\n===== Gostaria de abrir a caixa?: =====\n");
    			printf("1 - Sim\n");
    			printf("0 - Nao confio nela, sua presenca me causa calafrios...\n");
    			scanf("%d", &box);
    			if(box == 1)
    			{
    				printf("a caixa se abre! Dentro dela se encontra um martelo, voce pega ele\n");
    				martelo = 1;
					sair = 1;
					break;
				}
				else if(box == 0)
				{
					continue;
				}
				
		}
		else
		{
			pausar();
        	continue;
		}
    }
    
    printf("\n1 - Mover bolinha para a direita (somar)\n");
    printf("2 - Mover bolinha para a esquerda (diminuir)\n");
    printf("\n===== Escolha sua acao: =====\n");
    scanf("%d", &acao);
    
// Linha Vermelha
if (linha == 1)
{
    if (acao == 1 && vermelho < MAX_BOLAS) 
	{
        vermelho++;
        printf("\nVoce desliza uma bolinha para a direita.\n");
    } 
	else if (acao == 2 && vermelho > 0)
	 {
        vermelho--;
        printf("\nVoce desliza uma bolinha para a esquerda.\n");
    } 
	else 
	{
        printf("\nAcao invalida ou limite atingido!\n");
    }
}
// Linha Azul
else if (linha == 2) 
{
    if (acao == 1 && azul < MAX_BOLAS) 
	{
        azul++;
        printf("\nVoce desliza uma bolinha para a direita.\n");
    } 
	else if (acao == 2 && azul > 0) 
	{
        azul--;
        printf("\nVoce desliza uma bolinha para a esquerda.\n");
    } 
	else 
	{
        printf("\nAcao invalida ou limite atingido!\n");
    }
}
// Linha Amarela
else if (linha == 3) 
{
    if (acao == 1 && amarelo < MAX_BOLAS) 
	{
        amarelo++;
        printf("\nVoce desliza uma bolinha para a direita.\n");
    }
	 else if (acao == 2 && amarelo > 0) 
	 {
        amarelo--;
        printf("\nVoce desliza uma bolinha para a esquerda.\n");
    } 
	else 
	{
        printf("\nAcao invalida ou limite atingido!\n");
    }
}
    pausar();
    
    //analisa se usurio informou o input correto para abrir a caixa
    if(vermelho == 8 && azul == 3 && amarelo == 5 )
			{
				printf("Voce ouve um leve clique... A pequena caixa parece ter se soltado, mas voce precisa olhar mais de perto para ter certeza...\n");
				getchar();
				printf("Precisa se aproximar o suficiente para ver o estado do abaco de novo...\n");
				continue;
}
}

}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////
//funcao para pequena interacao com a janela(adicionar complexidade depois quando puder alcançar com a comoda)
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
void janelafunc()
{
	int janelachose;
	int tentativa = 2;
	do
		{
					printf("\n===== Escolha sua acao: =====\n");
    				printf("1 - Tentar pular\n");
    				printf("0 - Deixar isso de lado e voltar a investigar o resto do quarto\n");
    				scanf("%d", &janelachose);
    					if(janelachose == 1)
    					{
							printf("Voce tenta pular mas eh em vao. Ela esta alta demais, mal consegue tocar na borda ao saltar...\n");
    					}
						else if(janelachose == 0)
						{
							printf("Voce desiste da janela e volta a averiguar o quarto por uma solucao.\n");
    						tentativa = 1;
						}
    	}
    	while(tentativa == 2);
    	pausar();
}

///////////////////////////////////////////
//funcao para intercao com a porta de saida
///////////////////////////////////////////
void portafunc()
{
	int portachose;
	int tentativa = 2;
	do
		{
					printf("\n===== Escolha sua acao: =====\n");
    				printf("1 - girar a macaneta\n");
    				if(chave == 1)
    				{
    					printf("2 - Usar a chave\n");
					}
    				printf("0 - Retornar a investigar o quarto\n");
    				scanf("%d", &portachose);
    					if(portachose == 1)
    					{
							printf("\nVoce gira a macaneta e.... Esta emperrada... nao! trancada... deve haver uma chave...\n");
    					}
    					else if(portachose == 2)
    					{
    						printf("\nVoce insere a chave, gira a macaneta e... a porta abre!\n");
    						endgame();
						}
						else if(portachose == 0)
						{
							printf("Voce desiste da porta trancada e volta a averiguar o quarto por uma solucao.\n");
    						tentativa = 1;
						}
    	}
    	while(tentativa == 2);
    	pausar();
}

////////////////////////////////////
//funcao para intercao com o espelho
////////////////////////////////////
void espelhofunc()
{
	int espelhochose;
	int tentativa = 2;
	do
		{
					printf("\n===== Escolha sua acao: =====\n");
    				printf("1 - Olhar o espelho mais perto\n");
    				if(martelo == 1)
    				{
    					printf("2 - Usar martelo\n");
					}
    				printf("0 - Retorar a investigar o quarto\n");
    				scanf("%d", &espelhochose);
    					if(espelhochose == 1)
    					{
							printf("\nVoce chega mais perto, olhando atentamente a forma de seu reflexo no espelho...\n");
							getchar();
							printf("\nPor um segundo lhe parece ter visto um vulto nele... alguem no quarto junto com voce...\n");
							getchar();
							printf("\nMas nao tem nada nem ninguem a sua volta... e o espelho continua nebuloso... \n");
    					}
    					else if(espelhochose == 2)
    					{
    						printf("\nVoce sacode o martelo em preparacao e estilhaca a superficie do espelho com ele!\n");
    						getchar();
    						printf("\nPercebendo entao que deveras nao era um espelho, mas sim vidro, e por tras dele, oco na parede... se encontra uma pequena chave cinza em cima de um pequeno pano...\n");
    						getchar();
    						printf("\nVoce pega a chave.\n");
    						chave = 1;
    						tentativa = 1;
    						
						}
						else if(espelhochose == 0)
						{
							printf("Voce desiste do espelho e volta a averiguar o quarto por uma solucao.\n");
    						tentativa = 1;
						}
    	}
    	while(tentativa == 2);
    	pausar();
}

/////////////////////////////////////////////
//funcao para intercao com a porta do armario
/////////////////////////////////////////////
void armariofunc()
{
	int armariochose;
	int tentativa = 2;
	do
		{
					printf("\n===== Escolha sua acao: =====\n");
    				printf("1 - Abrir a porta do armario\n");
    				printf("0 - Deixar isso de lado e voltar a investigar o resto do quarto\n");
    				scanf("%d", &armariochose);
    					if(armariochose == 1)
    					{
							printf("Voce abre a porta, que desliza facilmente para fora. Uma pequena lampa pisca dentro dele, ligada a meia-fase..\n");
							getchar();
							printf("Dentro ele se encontra vazio na penumbra, nada de interessante alem de cabides penduras sem nenhuma roupa, e caixas de sapatos vazias no chao.\n");
							getchar();
							printf("mas algo pequeno preso a um dos cabides lhe chama atencao... um nota de papel se encontra perfurada por um cabide bem acima de sua cabeca.\n");
							getchar();
							printf("Dentro dela se encontra escrito: direita (976 - _____ = 145)\n");
							getchar();
							printf("Um dos numeros desta equacao no papel se encontra ilegivel, sujo e borrado, voce nao consegue distinguir esse pedaco...\n");
							getchar();
    					}
						else if(armariochose == 0)
						{
							printf("Voce deixa o armario e volta a averiguar o quarto por uma solucao.\n");
    						tentativa = 1;
						}
    	}
    	while(tentativa == 2);
    	pausar();
}

////////////////////////////////////////////////////////////////////////////////////////
//primeira escolha do programa que sera repetida frequentemente para navegar pelo quarto.
////////////////////////////////////////////////////////////////////////////////////////
void PrimeiraEscolha() 
{
    int esco;
    if(chave == 1)
    {
    	printf("\n===== Escolha sua acao: =====\n");
	    printf("1 - Andar ate a porta de saida\n");
    	printf("2 - Tentar alcancar a janela\n");
    	printf("3 - Andar ate a segunda porta\n");
    	printf("===========================\n");
    	printf("Voce ira: ");
    	scanf("%d", &esco);
    	
    	switch (esco) 
		{
            case 1:
                printf("\nVoce anda ate a porta com ansiedade. A macaneta parece enferrujada. Você sente um arrepio ao toca-la...\n");
                portafunc();
                PrimeiraEscolha();
                break;
            case 2:
            	printf("\nVoce se dirige ate a janela e percebe que esta alta demais para alcancar...\n");
                janelafunc();
    			PrimeiraEscolha();
                break;
            case 3:
                printf("\Voce anda ate a segunda porta. Descobrindo que realmente era um armario na parade, pode-se ver dentro dele pela porta de persiana vertical.\n");
                armariofunc();
				PrimeiraEscolha();
				break;
        	default:
    			printf("\nOpcao invalida. Tente novamente.\n");
    			PrimeiraEscolha();
    			break;
        }
	}
	else if(martelo == 1)
	{
		printf("\n===== Escolha sua acao: =====\n");
	    printf("1 - Andar ate a porta de saida\n");
    	printf("2 - Tentar alcancar a janela\n");
    	printf("3 - Andar ate o espelho\n");
    	printf("4 - Andar ate a segunda porta\n");
    	printf("===========================\n");
    	printf("Voce ira: ");
    	scanf("%d", &esco);
    	
    	switch (esco) 
		{
            case 1:
                printf("\nVoce anda ate a porta com ansiedade. A macaneta parece enferrujada. Você sente um arrepio ao toca-la...\n");
                portafunc();
                PrimeiraEscolha();
                break;
            case 2:
                printf("\nVoce se dirige ate a janela e percebe que esta alta demais para alcancar...\n");
                janelafunc();
    			PrimeiraEscolha();
                break;
            case 3:
                printf("\nVoce anda ate a frente do espelho, seu reflexo refletido na superficie, nebuloso pela penumbra. Esta fixado no parade, nao pendurado nela. Por um momento lhe parece menos refletivo, algo como um vidro...\n");
                espelhofunc();
                PrimeiraEscolha();
				break;
            case 4:
                printf("\Voce anda ate a segunda porta. Descobrindo que realmente era um armario na parade, pode-se ver dentro dele pela porta de persiana vertical.\n");
                armariofunc();
				PrimeiraEscolha();
				break;
        	default:
    			printf("\nOpcao invalida. Tente novamente.\n");
    			PrimeiraEscolha();
    			break;
        }
	}
	else
	{
		printf("\n===== Escolha sua acao: =====\n");
	    printf("1 - Andar ate a porta de saida\n");
    	printf("2 - Andar ate a comoda\n");
    	printf("3 - Tentar alcancar a janela\n");
    	printf("4 - Andar ate o espelho\n");
    	printf("5 - Andar ate a segunda porta\n");
    	printf("===========================\n");
    	printf("Voce ira: ");
    	scanf("%d", &esco);
    	
    	switch (esco) 
		{
            case 1:
                printf("\nVoce anda ate a porta com ansiedade. A macaneta parece enferrujada. Você sente um arrepio ao toca-la...\n");
                portafunc();
                PrimeiraEscolha();
                break;
            case 2:
                printf("\nVoce anda ate a comoda e encontra um pequeno abaco em cima dela. Mais que um simples abaco, ele esta grudado acima de uma caixa.\n");
                pausar();
                printf("\nNao existe fechadura nela, de que modo poderia ser aberta e o que tem dentro dela?\n");
                interagirAbaco();
                PrimeiraEscolha();
                break;
            case 3:
                printf("\nVoce se dirige ate a janela e percebe que esta alta demais para alcancar...\n");
                janelafunc();
    			PrimeiraEscolha();
                break;
            case 4:
                printf("\nVoce anda ate a frente do espelho, seu reflexo refletido na superficie, nebuloso pela penumbra. Esta fixado no parade, nao pendurado nela. Por um momento lhe parece menos refletivo, algo como um vidro...\n");
                espelhofunc();
                PrimeiraEscolha();
				break;
            case 5:
                printf("\Voce anda ate a segunda porta. Descobrindo que realmente era um armario na parade, pode-se ver dentro dele pela porta de persiana vertical.\n");
                armariofunc();
				PrimeiraEscolha();
				break;
        	default:
    			printf("\nOpcao invalida. Tente novamente.\n");
    			PrimeiraEscolha();
    			break;
        }
	}
}

void endgame()
{
	printf("\nVoce se depara com uma mulher, vestida com um tipo de uniforme branco.... em frente a porta.\n");
	getchar();
	printf("\nEla diz: Oh! Por que esta tentando sair? vamos retornar ao quarto ja passou do toque de recolher, amanha levo voce ao patio de novo...\n");
	getchar();
	printf("\nEla entao se dirige a um tipo de caneta presa ao seu peito: Doutor? tudo sobre controle. Paciente retornando para a cama.\n");
	getchar();
	printf("\nVoce sente um frio na espinha... uma agulha penetra seu braco, manuseada pela mulher a sua frente, e entao... tudo escurece.\n");
	getchar();
	exit(0);
}

void IniciarJogo() 
{
    printf("\n[Iniciando o jogo...]\n");
    PrimeiroCap();
    PrimeiraEscolha();
}

void MostrarInstrucoes() 
{
    printf("\n[INSTRUCOES]\n");
    printf("Use os numeros do teclado para escolher acoes.\n");
    printf("pressione sempre enter para prosseguir.\n");
    printf("o abaco funciona adicionando para a direita e subtraindo para a esquerda.\n");
    printf("pressione sempre enter para prosseguir.\n");
}

void MostrarCreditos() 
{
    printf("\n[CREDITOS]\n");
    printf("Desenvolvido por Davi.\n");
}

/////////////
//funcao main
/////////////
int main() 
{
    int opcao;

    do 
	{
        MenuPrincipal();
        scanf("%d", &opcao);

        switch (opcao) 
		{
            case 1:
                IniciarJogo();
                break;
            case 2:
                MostrarInstrucoes();
                break;
            case 3:
                MostrarCreditos();
                break;
            case 0:
                printf("\nSaindo do jogo...\n");
                break;
            default:
                printf("\nOpcaoo invalida! Tente novamente.\n");
        }

    } 
	while (opcao != 0);
}

