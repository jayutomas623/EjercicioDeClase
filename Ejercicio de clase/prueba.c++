#include <iostream>

int main() {
    int Total = 0;
    int N, K;

    std::cout << "Introduce los dias: ";
    std::cin >> N;

    std::cout << "Introduce numero magico: ";
    std::cin >> K;

    for (int I = 1; I <= N; I++) {
        Total += I;
    }

    if (Total % K == 0) {
        std::cout << "SI";
    } else {
        std::cout << "NO";
    }

    return 0;
}
