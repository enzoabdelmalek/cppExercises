#include <iostream>
#include <math.h>
using namespace std;

void display(int tableau[], int size);
int min(int tableau[], int size);
int max(int tableau[], int size);
int sum(int tableau[], int size);
double mean(int tableau[], int size);
double ecartT(int tableau[], int size);

int main() {
    int tailleTableau, minimum, maximum, somme;
    double moyenne, ecartType;

    cout << "Combien de valeurs dans le tableau : ";
    cin >> tailleTableau;

    int tableau[tailleTableau];

    for (int i = 0; i < tailleTableau; i++) {
        cout << "\nEntrez la valeur " << i << " : ";
        cin >> tableau[i];
    }

    display(tableau, tailleTableau);

    minimum = min(tableau, tailleTableau);
    maximum = max(tableau, tailleTableau);
    somme = sum(tableau, tailleTableau);
    moyenne = mean(tableau, tailleTableau);
    ecartType = ecartT(tableau, tailleTableau);

    cout << "\nLe minimum de ce tableau est : " << minimum << endl;
    cout << "Le maximum de ce tableau est : " << maximum << endl;
    cout << "La somme des elements de ce tableau est : " << somme << endl;
    cout << "La moyenne des elements de ce tableau est : " << moyenne << endl;
    cout << "L'ecart type des elements de ce tableau est : " << ecartType << endl;

    return 0;
}

void display(int tableau[], int size) {
    for (int i = 0; i < size; i++) {
        cout << tableau[i] << " ";
    }
    cout << "\n";
}

int min(int tableau[], int size) {
    int minimum = tableau[0];
    for (int i = 0; i < size; i++) {
        if (minimum > tableau[i]) {
            minimum = tableau[i];
        } else {
            continue;
        }
    }
    return minimum;
}

int max(int tableau[], int size) {
    int minimum = tableau[0];
    for (int i = 0; i < size; i++) {
        if (minimum < tableau[i]) {
            minimum = tableau[i];
        } else {
            continue;
        }
    }
    return minimum;
}

int sum(int tableau[], int size) {
    int somme = 0;
    for (int i = 0; i < size; i++) {
        somme += tableau[i];
    }
    return somme;
}

double mean(int tableau[], int size) {
    double moyenne = sum(tableau, size) / double(size);
    return moyenne;
}

double ecartT(int tableau[], int size) {
    double sumEcarts, ecartType;
    double moyenne = mean(tableau, size);
    for (int i = 0; i < size; i++) {
        sumEcarts += pow((tableau[i] - moyenne), 2);
    }
    ecartType = sqrt(1 / double(size) * sumEcarts);
    return ecartType;
}
