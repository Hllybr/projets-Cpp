#include <iostream>
#include <string>

int main()
{
    float n1;
    std::cout << "Entrez un nombre: ";

    while (!(std::cin >> n1)) {
        std::cout << "Entrez un nombre: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    // std::cout << "n1 = " << n1 << std::endl;

    float n2;
    std::cout << "Entrez un second nombre: ";

    while (!(std::cin >> n2)) {
        std::cout << "Entrez un nombre: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    // std::cout << "n2 = " << n2 << std::endl;

    unsigned int operation;
    std::cout << "Quelle opération souhaitez vous réaliser ?" << '\n'
    << "[1] +" << '\n'
    << "[2] -" << '\n'
    << "[3] x" << '\n'
    << "[4] /" << '\n'
    << "[5] %" << '\n';

    while (!(std::cin >> operation) || operation < 1 || operation > 5) {
        std::cout << "Quelle opération souhaitez vous réaliser ?" << '\n'
    << "[1] +" << '\n'
    << "[2] -" << '\n'
    << "[3] x" << '\n'
    << "[4] /" << '\n'
    << "[5] %" << '\n';
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    // std::cout << "operation = " << operation << std::endl;

    switch (operation)
    {
    case 1:
        std::cout << "résultat = " << n1 + n2 << std::endl;
        break;

    case 2:
        std::cout << "résultat = " << n1 - n2 << std::endl;
        break;
    
    case 3:
        std::cout << "résultat = " << n1 * n2 << std::endl;
        break;
    case 4:
        std::cout << "résultat = " << n1 / n2 << std::endl;
        break;

    case 5:
        std::cout << "résultat = " << std::fmod(n1, n2) << std::endl;
        break;
    }
}