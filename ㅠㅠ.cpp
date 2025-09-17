#include <iostream>
using namespace std;

//1. 21, iniciais com letra maiúscula. 23, nome sem modificações. nada mudaria

//2. 
//com retorno, tipo diferente de void e retornam um valor que pode ser usado em expressões. sem retorno, executam uma ação, mas não retornam valores
//bom_dia() e aleat() não têm parâmetros. dobro(int) e mostra_dobro(int) recebem um valor do tipo int

//3.
/*int rand(void) - retorna um número "aleatório"
void srand(unsigned int seed) - número "aleatório" com uma semente
int atoi(const char * str) - converte uma string para inteiro
*/

//4.
/*
int contador = 0;

void ex() {
    int local = 10;
    cout << contador << endl;
    if (local > 5) {
        int bloco = 20;
        contador++;
        cout << bloco << endl;
    }
    cout << contador << endl;
}

int main() {
    ex();
    cout << contador << endl;
    return 0;
}
*/

//5.
/*
double calcarea(double c2, double l2);

double calcarea(double c2, double l2) {
    return c2 * l2;
}

int main() {
    double c, l;
    cin >> c;
    cin >> l;

    double area = calcarea(c, l);
    cout << area << endl;

    return 0;
}
*/

//6.
/*
int randnum();

int randnum() {
    return rand() % 100 + 1;
}

int main() {
    srand(time(0));

    int num = randnum();
    cout << num << endl;

    return 0;
}
*/