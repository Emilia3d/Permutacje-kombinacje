//Permutacje -  Liczba sposobów uporządkowania wszystkich n-elementów zbioru. 
//Kombinacje - Sposób wyboru k elementów ze zbioru n-elementowego

#include <iostream>
using namespace std;

// 1) Permutacje 3-elementowe bez powtórzeń (kolejność ma znaczenie)
void permutacje3(const char P[], int n) {
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) if (j != i)
            for (int k = 0; k < n; ++k) if (k != i && k != j)
                cout << P[i] << P[j] << P[k] << '\n';
}

// 2) Kombinacje 3-elementowe z powtórzeniami (kolejność nie ma znaczenia)
void kombinacjeZPowtorzeniami3(const char P[], int n) {
    // i ≤ j ≤ k  -> dopuszcza powtórzenia i eliminuje duplikaty
    for (int i = 0; i < n; ++i)
        for (int j = i; j < n; ++j)
            for (int k = j; k < n; ++k)
                cout << P[i] << P[j] << P[k] << '\n';
}

// 3) Kombinacje 3-elementowe bez powtórzeń (kolejność nie ma znaczenia)
void kombinacjeBezPowtorzen3(const char P[], int n) {
    // i < j < k  -> brak powtórzeń i duplikatów
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            for (int k = j + 1; k < n; ++k)
                cout << P[i] << P[j] << P[k] << '\n';
}

int main() {
    const char P[] = { 'A','B','C','D','E' };
    const int n = sizeof(P) / sizeof(P[0]);

    cout << "Permutacje (P(" << n << ",3)):\n";
    permutacje3(P, n);

    cout << "\nKombinacje z powtórzeniami (C(" << n << "+3-1,3)):\n";
    kombinacjeZPowtorzeniami3(P, n);

    cout << "\nKombinacje bez powtórzen (C(" << n << ",3)):\n";
    kombinacjeBezPowtorzen3(P, n);
}
