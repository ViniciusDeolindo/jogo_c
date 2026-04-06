#include <iostream>
#include <string>

using namespace std;

// Protótipos
void cap1(string nome);
void cap2(string nome);
void cap3(string nome);
void cap4(string nome);
void cap5(string nome);
void cap6(string nome);
void cap7(string nome);
void cap8(string nome);
void cap9(string nome);
void cap10(string nome);
void cap11(string nome);
void cap12(string nome);
void cap13(string nome);
void cap14(string nome, int decisaoFinal);
void finalComEstandarte(string nome);
void finalSemEstandarte(string nome);

int main() {
    string nome;

    cout << "============================================\n";
    cout << "      O ESTANDARTE DE ACO E CINZAS\n";
    cout << "============================================\n\n";

    cout << "Digite o nome do seu personagem: ";
    cin >> nome;

    cout << "\nBeleza, " << nome << ".\n";
    cout << "A historia comeca agora...\n\n";

    cap1(nome);
    return 0;
}

void cap1(string nome) {
    int escolha;

    cout << "\nCAPITULO I — PEDRA CINZENTA\n\n";
    cout << "Pedra Cinzenta nao e so pobre... e esquecida.\n";
    cout << "Voce, " << nome << ", esta numa mesa da taverna 'Cervo Quebrado'.\n";
    cout << "De repente, um mensageiro real entra cambaleando e cai no chao.\n\n";

    cout << "1 - Ajudar o mensageiro\n";
    cout << "2 - Fingir que nao viu nada\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1)
        cap2(nome);
    else
        cap3(nome);
}

void cap2(string nome) {
    int escolha;

    cout << "\nCAPITULO II — ULTIMAS PALAVRAS\n\n";
    cout << "O homem segura seu braco.\n";
    cout << "'O rei caiu... foi traido...'\n";
    cout << "Ele te entrega um mapa antes de morrer.\n\n";

    cout << "1 - Aceitar e fugir\n";
    cout << "2 - Ignorar e sumir\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1)
        cap4(nome);
    else
        finalSemEstandarte(nome);
}

void cap3(string nome) {
    int escolha;

    cout << "\nCAPITULO III — TARDE DEMAIS\n\n";
    cout << "Soldados entram na taverna.\n";
    cout << "O capitao aponta direto pra voce.\n\n";

    cout << "1 - Lutar\n";
    cout << "2 - Fugir\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1)
        cap6(nome);
    else
        finalSemEstandarte(nome);
}

void cap4(string nome) {
    int escolha;

    cout << "\nCAPITULO IV — DOIS CAMINHOS\n\n";
    cout << "O mapa mostra duas rotas.\n\n";

    cout << "1 - Estrada Real\n";
    cout << "2 - Floresta Sombria\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1)
        cap8(nome);
    else
        cap5(nome);
}

void cap5(string nome) {
    int escolha;

    cout << "\nCAPITULO V — FLORESTA SOMBRIA\n\n";
    cout << "A floresta parece viva.\n";
    cout << "Voce e atacado durante a noite.\n";
    cout << "Sobrevive, mas fica ferido.\n\n";

    cout << "1 - Continuar\n";
    cout << "2 - Desistir\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1)
        cap6(nome);
    else
        finalSemEstandarte(nome);
}

void cap6(string nome) {
    cout << "\nCAPITULO VI — FERIDAS\n\n";
    cout << "A dor e constante.\n";
    cout << "Mas voce continua andando.\n";
    cout << "Parar agora nao e opcao.\n";

    cap7(nome);
}

void cap7(string nome) {
    cout << "\nCAPITULO VII — CAPELA ESQUECIDA\n\n";
    cout << "Uma capela abandonada surge no caminho.\n";
    cout << "Velas acesas indicam que alguem esteve ali.\n";
    cout << "Um simbolo no altar chama sua atencao.\n";

    cap8(nome);
}

void cap8(string nome) {
    cout << "\nCAPITULO VIII — ESTRADA REAL\n\n";
    cout << "A estrada esta cheia de corpos.\n";
    cout << "Isso nao foi uma batalha.\n";
    cout << "Foi um massacre.\n";

    cap9(nome);
}

void cap9(string nome) {
    cout << "\nCAPITULO IX — FIRENDA\n\n";
    cout << "A cidade ainda esta de pe.\n";
    cout << "Mas o medo esta em todo lugar.\n";
    cout << "Algo muito errado aconteceu aqui.\n";

    cap10(nome);
}

void cap10(string nome) {
    cout << "\nCAPITULO X — SOMBRAS\n\n";
    cout << "Voce sente que esta sendo seguido.\n";
    cout << "Passos ecoam atras de voce.\n";
    cout << "Voce nao esta sozinho.\n";

    cap11(nome);
}

void cap11(string nome) {
    cout << "\nCAPITULO XI — ALIANCAS\n\n";
    cout << "Uma figura misteriosa te puxa para um beco.\n";
    cout << "'Se quiser viver, escuta.'\n";
    cout << "Ela fala sobre a traicao dentro do reino.\n";

    cap12(nome);
}

void cap12(string nome) {
    cout << "\nCAPITULO XII — O CASTELO\n\n";
    cout << "Voce chega ao castelo.\n";
    cout << "Guardas estao por toda parte, mas voce escapa.\n";
    cout << "Voce entra numa porta aberta e...\n";

    cap13(nome);
}

void cap13(string nome) {
    int escolha;

    cout << "\nCAPITULO XIII — O REGENTE\n\n";
    cout << "O traidor esta diante de voce.\n\n";

    cout << "1 - Atacar\n";
    cout << "2 - Ouvir\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1) {
        cout << "\nVoce ataca sem pensar.\n";
        cap14(nome, 1);
    } else {
        cout << "\nEle te revela toda a verdade.\n";
        cap14(nome, 2);
    }
}

void cap14(string nome, int decisaoFinal) {
    int escolha;

    cout << "\nCAPITULO XIV — ESCOLHA FINAL\n\n";

    if (decisaoFinal == 1)
        cout << "Voce lutou ate aqui. Depois de uma longa batalha, você finalmente vê o traidor a beira da morte.\n";
    else
        cout << "Agora voce sabe da verdade.\n";

    cout << "\n1 - Matar o traidor\n";
    cout << "2 - Perdoar\n";
    cout << "Escolha: ";
    cin >> escolha;

    if (escolha == 1)
        finalComEstandarte(nome);
    else
        finalSemEstandarte(nome);
}

void finalComEstandarte(string nome) {
    cout << "\nFINAL — O PESO DO SIMBOLO\n\n";
    cout << nome << " ergue o estandarte.\n";
    cout << "O reino continua de pe.\n";
}

void finalSemEstandarte(string nome) {
    cout << "\nFINAL — LIBERDADE INCERTA\n\n";
    cout << nome << " valeu falou.\n";
    cout << "O futuro agora e incerto.\n";
}
