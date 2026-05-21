#include <iostream>
#include <random>

int main(){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> coin(0, 1);

    int heads = 0, tails = 0;
    int flips = 10;

    for (int i = 0; i < flips; ++i) {
        if (coin(gen) == 1) heads++;
        else tails++;
    }

    std::cout << "heads: " << heads << " tails: " << tails << "\n";
}