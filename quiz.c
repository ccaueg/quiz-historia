/**
 * Fundação Matias Machline
 * Professor: Sérgio Roberto Costa Vieira
 * Aluno: Cauê Gomes Prieto / R.A.: 238812
 * Data de Criação do Código: 06/06/2023 / Horário de Criação do Código: 08:50 AM
 * Data de Finalização do Código: 20/06/2023 / Horário de Finalização do Código: 08:54 PM
 */

// Bibliotecas
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <windows.h>
#include <conio.c>

// Constantes
#define LARGURA_TELA 120
#define PORCENTAGEM_BARRA 100
#define COMPRIMENTO_BARRA 50

int main() {
	setlocale(LC_ALL, "ptb");
	
	int i, j, k, l; // Variáveis de incrementação

	char string[150]; // Variável para o armazenamento de strings
    
	char nickname[100], resp; // Variável para armazenar dados de entrad

	// Tela inicial
	char strCabecalho[12][100] = {
		"TRABALHO FINAL EM LINGUAGEM C",
		"___________________________________________________________",
		"\\     ___ ___ .__          __               .__           /",
		"/    /   |   \\|__| _______/  |_  ___________|__|____      \\",
		"\\   /    ~    \\  |/  ___/\\   __\\/  _ \\_  __ \\  \\__  \\     /",
		"/   \\    Y    /  |\\___ \\  |  | (  <_> )  | \\/  |/ __ \\_   \\",
		"\\    \\___|_  /|__/____  > |__|  \\____/|__|  |__(____  /   /",
		"/          \\/         \\/                            \\/    \\",
		"\\_________________________________________________________/",
		"AUTOR: Cauê Gomes Prieto",
		"DISCIPLINA: Fundamentos de Programação"
	};

	char cores[6] = {'A', 'B', 'C', 'D', 'E', 'F'};
	char charString[2];
    
	gotoxy((LARGURA_TELA - strlen(strCabecalho[0])) / 2, 1); printf("%s", strCabecalho[0]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[1])) / 2, 2); printf("%s", strCabecalho[1]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[2])) / 2, 3); printf("%s", strCabecalho[2]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[3])) / 2, 4); printf("%s", strCabecalho[3]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[4])) / 2, 5); printf("%s", strCabecalho[4]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[5])) / 2, 6); printf("%s", strCabecalho[5]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[6])) / 2, 7); printf("%s", strCabecalho[6]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[7])) / 2, 8); printf("%s", strCabecalho[7]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[8])) / 2, 9); printf("%s", strCabecalho[8]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[9])) / 2, 11); printf("%s", strCabecalho[9]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strCabecalho[10])) / 2, 12); printf("%s", strCabecalho[10]); Sleep(500);
    
	printf("\n\n");
    
    for (i = 0, j = 0; i < 100, j < sizeof(cores); i++, j++) {
    	system("cls");
        Sleep(200);
        
        // Mudar cor do texto cada vez que a tela piscar
        strcpy(string, "color 0");
        
        if (cores[j] == 'F') { j = 0; }

        charString[0] = cores[j];
    	charString[1] = '\0';

		strcat(string, charString);

    	system(string);

        gotoxy((LARGURA_TELA - strlen(strCabecalho[0])) / 2, 1); printf("%s", strCabecalho[0]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[1])) / 2, 2); printf("%s", strCabecalho[1]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[2])) / 2, 3); printf("%s", strCabecalho[2]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[3])) / 2, 4); printf("%s", strCabecalho[3]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[4])) / 2, 5); printf("%s", strCabecalho[4]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[5])) / 2, 6); printf("%s", strCabecalho[5]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[6])) / 2, 7); printf("%s", strCabecalho[6]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[7])) / 2, 8); printf("%s", strCabecalho[7]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[8])) / 2, 9); printf("%s", strCabecalho[8]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[9])) / 2, 11); printf("%s", strCabecalho[9]);
    	gotoxy((LARGURA_TELA - strlen(strCabecalho[10])) / 2, 12); printf("%s", strCabecalho[10]);
        
        printf("\n\n");
        
        strcpy(string, "Pressione ENTER para continuar. . .");
        gotoxy((LARGURA_TELA - strlen(string)) / 2, 15); printf("%s", string); Sleep(500);
        
        Sleep(800);

        fflush(stdout);

        if (kbhit()) { break; }
	}
		
	system("color 0F");
	system("cls");
    
    // Tela de carregamento
    strcpy(string, "Carregando");
    gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    
    for (i = 0; i <= PORCENTAGEM_BARRA; i += 5) {
    	float progresso = (float) i / PORCENTAGEM_BARRA;
        int numChars = (int) (progresso * COMPRIMENTO_BARRA);

		gotoxy(60 - (COMPRIMENTO_BARRA / 2), 2);
        printf("[");

        for (j = 0; j < numChars; j++) {
            printf("=");
        }

        printf(">");

        for (j = numChars; j < COMPRIMENTO_BARRA; j++) {
            printf(" ");
        }

        printf("] %d%%\r", (int) (progresso * 100));
        fflush(stdout);

        Sleep(100);
    }
        
    strcpy(string, "Concluído!");
    gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    
    Sleep(1500);
    system("cls");
    
    // Registro de usuário
    Sleep(500);

    char strDigiteSeuNickname[4][100] = {
    	"     ________________________________________",
    	"    /                                       /",
    	"  /  D I G I T E  S E U  N I C K N A M E  /",
    	"/_______________________________________/"
	};

	gotoxy((LARGURA_TELA - strlen(strDigiteSeuNickname[0])) / 2, 1); printf("%s", strDigiteSeuNickname[0]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strDigiteSeuNickname[1])) / 2, 2); printf("%s", strDigiteSeuNickname[1]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strDigiteSeuNickname[2])) / 2, 3); printf("%s", strDigiteSeuNickname[2]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strDigiteSeuNickname[3])) / 2, 4); printf("%s", strDigiteSeuNickname[3]); Sleep(500);
	
	gotoxy(55, 6); printf("--> ");

	while ((i = getchar()) != '\n' && i != EOF) {}
    gotoxy(59, 6); gets(nickname);
    
    system("cls");
    
    // Regras
    Sleep(500);
    
    char strRegras[4][100] = {
    	"     ________________",
    	"    /               /",
    	"  /  R E G R A S  /",
    	"/_______________/"
	};
	
	gotoxy((LARGURA_TELA - strlen(strRegras[0])) / 2, 1); printf("%s", strRegras[0]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strRegras[1])) / 2, 2); printf("%s", strRegras[1]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strRegras[2])) / 2, 3); printf("%s", strRegras[2]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strRegras[3])) / 2, 4); printf("%s", strRegras[3]); Sleep(500);
	
	// Imprimir as regras, caractere por caractere
	char strRegras02[11][150] = {
		"Olá ",
		"Seja bem vindo a um quiz de história sobre a Grécia Antiga, leia as regras e tenha uma boa sorte!",
		"- Serão 10 questões de história sobre a Grécia Antiga",
		"- Todas as questões são objetivas, com 5 alternativas e somente uma correta",
		"- Para responder a uma questão, basta pressionar a letra da alternativa",
		"- Você terá até 40 segundos para responder a questão. Caso não responda a tempo, a resposta será dada como incorreta",
		"e você será levado para a próxima questão",
		"- As questões estão divididas em NÍVEL FÁCIL (4), NÍVEL MÉDIO (3) e NÍVEL DIFÍCIL (3), sendo que questões de nível",
		"fácil valem 50 pontos, questões de nível médio valem 100 pontos e questões de nível difícil valem 200 pontos, e",
		"a cada acerto ou erro, você ganhará ou perderá pontos equivalentes a dificuldade da questão",
		"- Ao final do quiz, será exibido sua pontuação, com o número de acertos e erros"
	};

	strcat(strRegras02[0], nickname);
	strcat(strRegras02[0], "!");
	
	int comprimentoTexto = strlen(strRegras02[0]);
    
    gotoxy(60 - (comprimentoTexto / 2), 6);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[0][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[1]);
    
    gotoxy(60 - (comprimentoTexto / 2), 7);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[1][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[2]);
    
    gotoxy(60 - (comprimentoTexto / 2), 9);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[2][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[3]);
    
    gotoxy(60 - (comprimentoTexto / 2), 10);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[3][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[4]);
    
    gotoxy(60 - (comprimentoTexto / 2), 11);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[4][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[5]);
    
    gotoxy(60 - (comprimentoTexto / 2), 12);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[5][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(100);
    
    comprimentoTexto = strlen(strRegras02[6]);
    
    gotoxy(60 - (comprimentoTexto / 2), 13);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[6][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[7]);
    
    gotoxy(60 - (comprimentoTexto / 2), 14);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[7][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(100);
    
    comprimentoTexto = strlen(strRegras02[8]);
    
    gotoxy(60 - (comprimentoTexto / 2), 15);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[8][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(100);
    
    comprimentoTexto = strlen(strRegras02[9]);
    
    gotoxy(60 - (comprimentoTexto / 2), 16);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[9][i]);
        fflush(stdout);
        Sleep(25);
    }
    
    Sleep(500);
    
    comprimentoTexto = strlen(strRegras02[10]);
    
    gotoxy(60 - (comprimentoTexto / 2), 17);
    
    for (i = 0; i < comprimentoTexto; i++) {
        putchar(strRegras02[10][i]);
        fflush(stdout);
        Sleep(25);
    }

    printf("\n\n");

    system("pause");
    system("cls");
    
    Sleep(500);
    
    // Início do quiz
    char strProntoParaIniciar[5][150] = {
    	"       __________________________________________________________________",
    	"      /                                                                 /",
    	"    /  P R O N T O  P A R A  I N I C I A R  O  Q U I Z ? ( S / N ) :  /",
    	"  /                                                                 /",
    	"/_________________________________________________________________/"
	};
	
	gotoxy((LARGURA_TELA - strlen(strProntoParaIniciar[0])) / 2, 1); printf("%s", strProntoParaIniciar[0]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strProntoParaIniciar[1])) / 2, 2); printf("%s", strProntoParaIniciar[1]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strProntoParaIniciar[2])) / 2, 3); printf("%s", strProntoParaIniciar[2]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strProntoParaIniciar[3])) / 2, 4); printf("%s", strProntoParaIniciar[3]); Sleep(500);
	gotoxy((LARGURA_TELA - strlen(strProntoParaIniciar[4])) / 2, 5); printf("%s", strProntoParaIniciar[4]); Sleep(500);
	
	gotoxy(60, 4);
	resp = getchar();
	
	if (resp == 'S' || resp == 's') {
		system("cls");
		
		strcpy(string, "Carregando");
    	gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    
    	for (i = 0; i <= PORCENTAGEM_BARRA; i += 5) {
    		float progresso = (float) i / PORCENTAGEM_BARRA;
        	int numChars = (int) (progresso * COMPRIMENTO_BARRA);

			gotoxy(60 - (COMPRIMENTO_BARRA / 2), 2);
        	printf("[");

        	for (j = 0; j < numChars; j++) {
            	printf("=");
        	}

        	printf(">");

        	for (j = numChars; j < COMPRIMENTO_BARRA; j++) {
            	printf(" ");
        	}

        	printf("] %d%%\r", (int) (progresso * 100));
        	fflush(stdout);

        	Sleep(100);
    	}
    	
    	strcpy(string, "Concluído!");
    	gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    	
    	Sleep(1500);
    	system("cls");
    	
    	// Questões do quiz
    	char resposta;

		char perguntas[10][200] = {
			"Quem é considerado o \"pai da democracia\" na Grécia Antiga?",
			"Qual cidade-Estado grega é famosa por ter sediado os Jogos Olímpicos antigos?",
			"Qual era o nome da moeda utilizada na Grécia Antiga?",
			"Quais foram os dois principais poemas épicos atribuídos ao poeta grego Homero?",
			"Quais foram as duas principais cidades-Estado gregas em guerra na Guerra do Peloponeso?",
			"Quem era o filósofo grego que foi aluno de Sócrates e mestre de Aristóteles?",
			"Quais eram as três categorias principais de cidadãos na Grécia Antiga?",
			"Quem foi o líder militar e estadista que conduziu Atenas durante a \"Era de Ouro\" da cidade-Estado?",
			"Quais eram os três estilos arquitetônicos utilizados na construção de templos na Grécia Antiga?",
			"Quais foram as consequências da batalha de Maratona entre os gregos e os persas?"
		};

		char alternativas[10][5][100] = {
			{
				"a) Platão", "b) Sócrates", "c) Aristóteles", "d) Heródoto", "e) Clístenes"
			},
			{
				"a) Esparta", "b) Atenas", "c) Tebas", "d) Olímpia", "e) Delfos"
			},
			{
				"a) Dracma", "b) Florim", "c) Denário", "d) Estáter", "e) Talento"
			},
			{
				"a) Metamorfoses e Teogonia", "b) Eneida e Ovídio", "c) Ilíada e Odisséia", "d) Édipo Rei e Antígona",
				"e) Fábulas e Histórias"
			},
			{
				"a) Tebas e Corinto", "b) Atenas e Esparta", "c) Atenas e Corinto", "d) Esparta e Tebas", "e) Argos e Mileto"
			},
			{
				"a) Platão", "b) Heráclito", "c) Epicuro", "d) Diógenes", "e) Tales de Mileto"
			},
			{
				"a) Filósofos, soldados e comerciantes", "b) Aristocratas, plebeus e escravos", "c) Reis, nobres e camponeses",
				"d) Espartanos, atenienses e tebanos", "e) Homens livres, mulheres e estrangeiros"
			},
			{
				"a) Temístocles", "b) Alexandre, o Grande", "c) Leônidas", "d) Alexandre, o Molosso", "e) Péricles"
			},
			{
				"a) Renascentista, barroco e neoclássico", "b) Gótico, românico e bizantino", "c) Dórico, jônico e coríntio",
				"d) Egípcio, mesopotâmico e persa", "e) Estruturalista, funcionalista e brutalista"
			},
			{
				"a) Derrota grega e início da dominação macedônica na Grécia",
				"b) Vitória persa e domínio do Império Aquemênida sobre a Grécia",
				"c) Trégua entre gregos e persas e divisão territorial na região",
				"d) Vitória grega e consequente fortalecimento da democracia em Atenas",
				"e) Retirada das tropas persas e fim da ameaça persa à Grécia"
			}
		};
	
		char explicacoes[10][2][200] = {
			{
				"Clístenes, é considerado o \"pai da democracia\" na Grécia Antiga por introduzir reformas políticas em Atenas, em",
				"508 a.C. Ele foi responsável por estabelecer o princípio de igualdade perante a lei."
			},
			{
				"Os Jogos Olímpicos antigos eram uma competição esportiva realizada a cada quatro anos em Olímpia, uma cidade",
				"sagrada dedicada ao deus Zeus, a partir do século VIII a.C."
			},
			{
				"A dracma era a moeda utilizada na Grécia Antiga. Ela era uma unidade monetária amplamente reconhecida nas pólis",
				"gregas e tinha seu nome derivado da palavra \"drakon\", que significa \"dragão\"."
			},
			{
				"A Ilíada e a Odisséia são os dois principais poemas épicos atribuídos a Homero. A Ilíada narra os eventos da Guerra",
				"de Troia, enquanto a Odisséia conta as aventuras de Ulisses durante sua jornada de volta para casa."
			},
			{
				"A Guerra do Peloponeso foi um conflito ocorrido entre as duas principais potências da Grécia Antiga: Atenas e sua",
				"Liga de Delos, e Esparta e sua Liga do Peloponeso, entre 431 a.C. e 404 a.C."
			},
			{
				"Platão foi um filósofo grego famoso por seus diálogos e por fundar a Academia em Atenas. Ele foi discípulo de",
				"Sócrates e, por sua vez, ensinou Aristóteles."
			},
			{
				"Na Grécia Antiga, a sociedade era estratificada em diferentes classes sociais. Os aristocratas eram a elite, os",
				"plebeus eram os cidadãos comuns e os escravos não tinham direitos e eram propriedade dos cidadãos livres."
			},
			{
				"Péricles foi um dos principais líderes políticos de Atenas durante o século V a.C. Ele promoveu o desenvolvimento",
				"cultural e arquitetônico da cidade e liderou a Liga de Delos."
			},
			{
				"Os estilos arquitetônicos dórico, jônico e coríntio eram utilizados na construção de templos na Grécia Antiga. Cada",
				"um tinha características distintas, como colunas e entalhes ornamentais específicos."
			},
			{
				"A vitória grega em Maratona fortaleceu a democracia em Atenas e interrompeu temporariamente as ambições",
				"expansionistas persas na Grécia."
			}
		};
	
		int respostas[10] = {4, 3, 0, 2, 1, 0, 1, 4, 2, 3};
	
		int acertos = 0, erros = 0, invalido = 0;
		int pontos = 0;

		for (i = 0; i < 10; i++) {
			system("cls");
			system("color 0F");

			char strQuestao[4][100] = {
				"     _______________________",
				"    /                      /",
				"  /  Q U E S T Ã O  ? ?  /",
				"/______________________/"
			};
	
			strcpy(string, "Aguarde...");
			comprimentoTexto = strlen(string);
    
    		gotoxy(3, 3);
    		printf("Aguarde...");
    	
    		gotoxy(80, 3);
			printf("\t\t\tAcertos: %02d  Erros: %02d", acertos, erros);
		
			strcpy(string, "Pontos: ");
			gotoxy(((LARGURA_TELA - strlen(string)) / 2), 25); printf("%s%02d", string, pontos);

			gotoxy((LARGURA_TELA - strlen(strQuestao[0])) / 2, 1); printf("%s", strQuestao[0]); Sleep(500);
			gotoxy((LARGURA_TELA - strlen(strQuestao[1])) / 2, 2); printf("%s", strQuestao[1]); Sleep(500);
			gotoxy((LARGURA_TELA - strlen(strQuestao[2])) / 2, 3); printf("%s", strQuestao[2]);
			gotoxy(((LARGURA_TELA - strlen(strQuestao[2])) / 2) + 20, 3); printf("%d %d", (i + 1) / 10, (i + 1) % 10); Sleep(500);
			gotoxy((LARGURA_TELA - strlen(strQuestao[3])) / 2, 4); printf("%s", strQuestao[3]); Sleep(500);
		
			comprimentoTexto = strlen(perguntas[i]);
		
			gotoxy(60 - (comprimentoTexto / 2), 6);
		
			for (j = 0; j < comprimentoTexto; j++) {
        		putchar(perguntas[i][j]);
        		fflush(stdout);
        		Sleep(25);
    		}

    		Sleep(500);

    		for (j = 0, l = 8; j < 5, l <= 12; j++, l++) {
    			comprimentoTexto = strlen(alternativas[i][j]);
    		
    			gotoxy(60 - (comprimentoTexto / 2), l);
    		
    			for (k = 0; k < comprimentoTexto; k++) {
    				putchar(alternativas[i][j][k]);
    				fflush(stdout);
    				Sleep(50);
				}
			}
	
			for (j = 40; j >= 0; j--) {
				Sleep(1000);
				system("cls");

				if (j == 1) {
					gotoxy(3, 3);
            		printf("%02d segundo restante\n", j);
        		} else {
        			gotoxy(3, 3);
            		printf("%02d segundos restantes\n", j);
        		}
        	
        		if (j <= 16) {
					if (j % 2 == 0) {
						system("color 0F");
					} else {
						system("color 0C");
					}
				}

        		if (j == 0) {
        			erros++;
        			pontos -= 50;
        		
        			system("cls");
        		
        			printf("\a");
        		
        			gotoxy(3, 3);
            		printf("%02d segundos restantes\n", j);
            	
            		gotoxy(80, 3);
					printf("\t\t\tAcertos: %02d  Erros: %02d", acertos, erros);
				
					strcpy(string, "Pontos: ");
					gotoxy(((LARGURA_TELA - strlen(string)) / 2), 25); printf("%s%02d", string, pontos);
				
					gotoxy((LARGURA_TELA - strlen(strQuestao[0])) / 2, 1); printf("%s", strQuestao[0]);
					gotoxy((LARGURA_TELA - strlen(strQuestao[1])) / 2, 2); printf("%s", strQuestao[1]);
					gotoxy((LARGURA_TELA - strlen(strQuestao[2])) / 2, 3); printf("%s", strQuestao[2]);
					gotoxy(((LARGURA_TELA - strlen(strQuestao[2])) / 2) + 20, 3); printf("%d %d", (i + 1) / 10, (i + 1) % 10);
					gotoxy((LARGURA_TELA - strlen(strQuestao[3])) / 2, 4); printf("%s", strQuestao[3]);
				
					strcpy(string, "TEMPO ESGOTADO! A questão foi dada como incorreta...");
					gotoxy((LARGURA_TELA - strlen(string)) / 2, 6); printf("%s", string);
				
					for (k = 0; k < 5; k++) {
						system("color 4F"); Sleep(25);
						system("color 0C"); Sleep(25);
					}

        			printf("\n\n");
        			system("pause");
        		
        			system("color 0F");

        			break;
				}
			
				gotoxy(80, 3);
				printf("\t\t\tAcertos: %02d  Erros: %02d", acertos, erros);
			
				strcpy(string, "Pontos: ");
				gotoxy(((LARGURA_TELA - strlen(string)) / 2), 25); printf("%s%02d", string, pontos);
			
				gotoxy((LARGURA_TELA - strlen(strQuestao[0])) / 2, 1); printf("%s", strQuestao[0]);
				gotoxy((LARGURA_TELA - strlen(strQuestao[1])) / 2, 2); printf("%s", strQuestao[1]);
				gotoxy((LARGURA_TELA - strlen(strQuestao[2])) / 2, 3); printf("%s", strQuestao[2]);
				gotoxy(((LARGURA_TELA - strlen(strQuestao[2])) / 2) + 20, 3); printf("%d %d", (i + 1) / 10, (i + 1) % 10);
				gotoxy((LARGURA_TELA - strlen(strQuestao[3])) / 2, 4); printf("%s", strQuestao[3]);
			
        		gotoxy((LARGURA_TELA - strlen(perguntas[i])) / 2, 6); printf("%s", perguntas[i]);

				for (k = 0, l = 8; k < 5, l <= 12; k++, l++) {
					gotoxy(60 - (strlen(alternativas[i][k]) / 2), l);
					printf("%s", alternativas[i][k]);
				}

				fflush(stdout);

				if (kbhit()) {
					fflush(stdin);

        			do {
        				resposta = getch();

        				if (tolower(resposta) >= 'a' && tolower(resposta) <= 'e') {
        					if (tolower(resposta) == alternativas[i][respostas[i]][0]) {
        						acertos++;
        						invalido = 0;
        					
        						if (i <= 3) { pontos += 50; }
        						if (i >= 4 && i <= 6) { pontos += 100; }
        						if (i >= 7 && i <= 9) { pontos += 200; }

        						system("cls");
								printf("\a");
					
								gotoxy(3, 3);
								if (j == 1) {
            						printf("%02d segundo restante\n", j);
        						} else {
            						printf("%02d segundos restantes\n", j);
        						}

        						gotoxy(80, 3);
								printf("\t\t\tAcertos: %02d  Erros: %02d", acertos, erros);	
							
								strcpy(string, "Pontos: ");
								gotoxy(((LARGURA_TELA - strlen(string)) / 2), 25); printf("%s%02d", string, pontos);

								strcpy(string, "/   C O R R E T O  !   /");
					
								gotoxy((LARGURA_TELA - strlen(strQuestao[0])) / 2, 1); printf("%s", strQuestao[0]);
								gotoxy((LARGURA_TELA - strlen(strQuestao[1])) / 2, 2); printf("%s", strQuestao[1]);
								gotoxy(((LARGURA_TELA - strlen(string)) / 2) + 1, 3); printf("%s", string);
								gotoxy((LARGURA_TELA - strlen(strQuestao[3])) / 2, 4); printf("%s", strQuestao[3]);

								for (k = 0; k < 5; k++) {
									system("color 2F"); Sleep(25);
									system("color 0A"); Sleep(25);
								}

								strcpy(string, alternativas[i][respostas[i]]);
								comprimentoTexto = strlen(string);
		
								gotoxy(60 - (comprimentoTexto / 2), 6);

								for (k = 0; k < comprimentoTexto; k++) {
        							putchar(string[k]);
        							fflush(stdout);
        							Sleep(25);
    							}
    						
    							Sleep(500);

    							comprimentoTexto = strlen(explicacoes[i][0]);
    						
    							gotoxy(60 - (comprimentoTexto / 2), 8);
    						
    							for (k = 0; k < comprimentoTexto; k++) {
        							putchar(explicacoes[i][0][k]);
        							fflush(stdout);
        							Sleep(25);
    							}
    						
    							comprimentoTexto = strlen(explicacoes[i][1]);
    						
    							gotoxy(60 - (comprimentoTexto / 2), 9);
    						
    							for (k = 0; k < comprimentoTexto; k++) {
        							putchar(explicacoes[i][1][k]);
        							fflush(stdout);
        							Sleep(25);
    							}
    				    				
    							Sleep(500);

        						printf("\n\n");
        						system("pause");

        						break;
							} else {
								erros++;
								invalido = 0;
							
								if (i <= 3) { pontos -= 50; }
        						if (i >= 4 && i <= 6) { pontos -= 100; }
        						if (i >= 7 && i <= 9) { pontos -= 200; }
							
								system("cls");
								printf("\a");

								gotoxy(3, 3);
								if (j == 1) {
            						printf("%02d segundo restante\n", j);
        						} else {
            						printf("%02d segundos restantes\n", j);
        						}

        						gotoxy(80, 3);
								printf("\t\t\tAcertos: %02d  Erros: %02d", acertos, erros);
							
								strcpy(string, "Pontos: ");
								gotoxy(((LARGURA_TELA - strlen(string)) / 2), 25); printf("%s%02d", string, pontos);

								strcpy(string, "/ I N C O R R E T O  ! /");

								gotoxy((LARGURA_TELA - strlen(strQuestao[0])) / 2, 1); printf("%s", strQuestao[0]);
								gotoxy((LARGURA_TELA - strlen(strQuestao[1])) / 2, 2); printf("%s", strQuestao[1]);
								gotoxy(((LARGURA_TELA - strlen(string)) / 2) + 1, 3); printf("%s", string);
								gotoxy((LARGURA_TELA - strlen(strQuestao[3])) / 2, 4); printf("%s", strQuestao[3]);

								strcpy(string, "Boa sorte para a próxima questão...");
								gotoxy((LARGURA_TELA - strlen(string)) / 2, 6); printf("%s", string);

								for (k = 0; k < 5; k++) {
									system("color 4F"); Sleep(25);
									system("color 0C"); Sleep(25);
								}

								printf("\n\n");
								system("pause");

								break;
							}
						} else {
							invalido++;
						
							printf("\a");
	
        					for (k = 0; k < 5; k++) {
								system("color 4F"); Sleep(25);
								system("color 0C"); Sleep(25);
							}

							system("color 0F");

        					continue;
						}
					} while (tolower(resposta) < 'a' && tolower(resposta) > 'e');

					if (invalido > 0) continue;
					if (acertos != 0 || erros != 0) break;
					if (acertos > 0 || erros > 0) break;
				}
    		}
		}

		system("cls");
		system("color 0F");

		char strFim[4][100] = {
			"     ____________",
			"    /           /",
			"  /  F I M !  /",
			"/___________/"
		};

		gotoxy((LARGURA_TELA - strlen(strFim[0])) / 2, 1); printf("%s", strFim[0]); Sleep(500);
		gotoxy((LARGURA_TELA - strlen(strFim[1])) / 2, 2); printf("%s", strFim[1]); Sleep(500);
		gotoxy((LARGURA_TELA - strlen(strFim[2])) / 2, 3); printf("%s", strFim[2]); Sleep(500);
		gotoxy((LARGURA_TELA - strlen(strFim[3])) / 2, 4); printf("%s", strFim[3]); Sleep(500);
	
		strcpy(string, "Você chegou ao fim do quiz. Obrigado por ter jogado e espero que tenha se divertido!");
		comprimentoTexto = strlen(string);
		
		gotoxy(60 - (comprimentoTexto / 2), 6);

		for (i = 0; i < comprimentoTexto; i++) {
	    	putchar(string[i]);
        	fflush(stdout);
			Sleep(25);
    	}
    
    	Sleep(500);
    
    	strcpy(string, "Estes foram os seus resultados:");
		comprimentoTexto = strlen(string);
		
		gotoxy(60 - (comprimentoTexto / 2), 7);

		for (i = 0; i < comprimentoTexto; i++) {
	    	putchar(string[i]);
    	    fflush(stdout);
			Sleep(25);
    	}

    	Sleep(500);

    	sprintf(string, "QUESTÕES CORRETAS: %02d", acertos);
    	comprimentoTexto = strlen(string);

		gotoxy(60 - (comprimentoTexto / 2), 9);

		for (i = 0; i < comprimentoTexto; i++) {
	    	putchar(string[i]);
        	fflush(stdout);
			Sleep(25);
    	}

    	Sleep(500);

    	sprintf(string, "QUESTÕES INCORRETAS: %02d", erros);
    	comprimentoTexto = strlen(string);

		gotoxy(60 - (comprimentoTexto / 2), 10);

		for (i = 0; i < comprimentoTexto; i++) {
	    	putchar(string[i]);
    	    fflush(stdout);
			Sleep(25);
    	}

    	Sleep(500);

    	sprintf(string, "PONTUAÇÃO TOTAL: %02d", pontos);
    	comprimentoTexto = strlen(string);
		
		gotoxy(60 - (comprimentoTexto / 2), 12);

		for (i = 0; i < comprimentoTexto; i++) {
	    	putchar(string[i]);
        	fflush(stdout);
			Sleep(25);
    	}

		printf("\n\n");
		system("pause");
	} else if (resp == 'N' || resp == 'n') {
		system("cls");
		
		strcpy(string, "Carregando");
    	gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    
    	for (i = 0; i <= PORCENTAGEM_BARRA; i += 5) {
    		float progresso = (float) i / PORCENTAGEM_BARRA;
        	int numChars = (int) (progresso * COMPRIMENTO_BARRA);

			gotoxy(60 - (COMPRIMENTO_BARRA / 2), 2);
        	printf("[");

        	for (j = 0; j < numChars; j++) {
            	printf("=");
        	}

        	printf(">");

        	for (j = numChars; j < COMPRIMENTO_BARRA; j++) {
            	printf(" ");
        	}

        	printf("] %d%%\r", (int) (progresso * 100));
        	fflush(stdout);

        	Sleep(100);
    	}
    	
    	strcpy(string, "Concluído!");
    	gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    	
    	Sleep(1500);
    	system("cls");

    	char strAdeus[4][150] = {
    		"     ____________________",
    		"    /                   /",
    		"  /  A D E U S . . .  /",
    		"/___________________/"
		};

		gotoxy((LARGURA_TELA - strlen(strAdeus[0])) / 2, 1); printf("%s", strAdeus[0]); Sleep(500);
		gotoxy((LARGURA_TELA - strlen(strAdeus[1])) / 2, 2); printf("%s", strAdeus[1]); Sleep(500);
		gotoxy((LARGURA_TELA - strlen(strAdeus[2])) / 2, 3); printf("%s", strAdeus[2]); Sleep(500);
		gotoxy((LARGURA_TELA - strlen(strAdeus[3])) / 2, 4); printf("%s", strAdeus[3]); Sleep(500);
		
		getch();
	} else {
		system("cls");
		
		strcpy(string, "Carregando");
    	gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);
    
    	for (i = 0; i <= PORCENTAGEM_BARRA; i += 5) {
    		float progresso = (float) i / PORCENTAGEM_BARRA;
        	int numChars = (int) (progresso * COMPRIMENTO_BARRA);

			gotoxy(60 - (COMPRIMENTO_BARRA / 2), 2);
        	printf("[");

        	for (j = 0; j < numChars; j++) {
            	printf("=");
        	}

        	printf(">");

        	for (j = numChars; j < COMPRIMENTO_BARRA; j++) {
            	printf(" ");
        	}

        	printf("] %d%%\r", (int) (progresso * 100));
        	fflush(stdout);

        	Sleep(100);
    	}
    	
    	strcpy(string, "Concluído!");
    	gotoxy((LARGURA_TELA - strlen(string)) / 2, 1); printf("%s", string);

    	Sleep(1500);
    	system("cls");
    	
    	printf("\a");

    	for (i = 0; i < 20; i++) {
        	system("color 4F");
        	Sleep(5);
        	system("color 0F");

        	char strArgumentoInvalido[4][150] = {
    			"     _____________________________________________",
    			"    /                                            /",
    			"  /  A R G U M E N T O  I N V Á L I D O ! ! !  /",
    			"/____________________________________________/"
			};

        	gotoxy((LARGURA_TELA - strlen(strArgumentoInvalido[0])) / 2, 1); printf("%s", strArgumentoInvalido[0]); Sleep(50);
			gotoxy((LARGURA_TELA - strlen(strArgumentoInvalido[1])) / 2, 2); printf("%s", strArgumentoInvalido[1]); Sleep(50);
			gotoxy((LARGURA_TELA - strlen(strArgumentoInvalido[2])) / 2, 3); printf("%s", strArgumentoInvalido[2]); Sleep(50);
			gotoxy((LARGURA_TELA - strlen(strArgumentoInvalido[3])) / 2, 4); printf("%s", strArgumentoInvalido[3]); Sleep(50);
		}

		getch();
	}

	return 0;
}
