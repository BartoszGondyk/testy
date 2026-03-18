#include <iostream>

int main() {
    double liczba1, liczba2;
    int wybor;

    std::cout << "--- Prosty Kalkulator ---" << std::endl;
    std::cout << "Podaj pierwsza liczbe: ";
    std::cin >> liczba1;
    std::cout << "Podaj druga liczbe: ";
    std::cin >> liczba2;

    std::cout << "\nWybierz dzialanie:" << std::endl;
    std::cout << "1. Dodawanie (+)" << std::endl;
    std::cout << "2. Mnozenie (*)" << std::endl;
    std::cout << "Twoj wybor: ";
    std::cin >> wybor;

    if (wybor == 1) {
        std::cout << "Wynik dodawania: " << liczba1 + liczba2 << std::endl;
    } else if (wybor == 2) {
        std::cout << "Wynik mno¿enia: " << liczba1 * liczba2 << std::endl;
    } else {
        std::cout << "Blad: Nieprawidlowy wybor!" << std::endl;
    }

    return 0;
}
