#include <iostream>
#include <string>
#include <limits>
#include <cstdlib>
#include <ctime>

void secreto(std::string* level, float* Secret, float* Toohigh, float* Toolow, int* max_tries);
void lev(float* GuessSecret, float* Secret, float* Toohigh, float* Toolow,int* tries, int* max_tries);
void high(float* GuessSecret, float* Secret, float* Toohigh);
void low(float* GuessSecret, float* Secret, float* Toolow);
float getnumber();
void gz();
void gg(float* Secret);
void showlevel(std::string* level);

int main() {
    srand(time(0));
    std::string level;
    float Secret;
    float GuessSecret;
    float Toohigh;
    float Toolow;
    int tries = 0;
    int max_tries = 0;

    std::cout << "~~~~~Welcome~~~~~\n\nThere are three difficulty levels to choose from:\n";
    std::cout << "Easy, Medium, and Hard.\n";
    std::cout<<"\nEnter your choice: ";
    secreto(&level, &Secret, &Toohigh, &Toolow, &max_tries);
    showlevel(&level);

    do {
        tries += 1;
        std::cout << "Guess The Secret Number!\n";
        lev(&GuessSecret, &Secret, &Toohigh, &Toolow, &tries, &max_tries);
    } while (GuessSecret != Secret && tries < max_tries);

    return 0;
}

void secreto(std::string* level, float* Secret, float* Toohigh, float* Toolow, int* max_tries) {
    while (true) {
        std::cin >> *level;

        if (*level == "HARD" || *level == "Hard" || *level == "hard") {
            *Secret = (rand() % 99901 + 100) / 100.0;
            *Toohigh = *Secret + 20;
            *Toolow = *Secret - 20;
            *max_tries = 15;
            break;
        }

        else if (*level == "MEDIUM" || *level == "Medium" || *level == "medium") {
            *Secret = (rand() % 49901 + 100) / 100.0;
            *Toohigh = *Secret + 15;
            *Toolow = *Secret - 15;
            *max_tries = 12;
            break;
        } else if (*level == "EASY" || *level == "Easy" || *level == "easy") {
            *Secret = rand() % 100 + 1;
            *Toohigh = *Secret + 10;
            *Toolow = *Secret - 10;
            *max_tries = 8;
            break;
        } else
            std::cout << "\nPlease, choose from the available levels\n";
    }
}

void lev(float* GuessSecret, float* Secret, float* Toohigh, float* Toolow,int* tries, int* max_tries) {
    *GuessSecret = getnumber();

        if (*GuessSecret == *Secret)
            gz();

        else if (*tries == *max_tries)
            gg(Secret);
        else if(*GuessSecret>*Secret)
            high(GuessSecret, Secret, Toohigh);

        else if(*GuessSecret<*Secret)
            low(GuessSecret, Secret, Toolow);
}

void high(float* GuessSecret, float* Secret, float* Toohigh) {
    if (*GuessSecret > *Toohigh)
        std::cout << "It's too high!\n";

    else if (*GuessSecret > *Secret)
        std::cout << "It's high!\n";
}

void low(float* GuessSecret, float* Secret, float* Toolow) {
    if (*GuessSecret < *Toolow)
        std::cout << "It's too low!\n";

    else if (*GuessSecret < *Secret)
        std::cout << "It's low!\n";
}

float getnumber() {
    float n;
    while (1) {
        std::cin >> n;
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\nPlease, enter a number: ";
            continue;
        }
        return n;
    }
}

void gz() {
    std::cout << "★~~~~~Congratulations! You have won~~~~~★";
}

void gg(float* Secret) {
    std::cout << "☆~~~~~Game over!~~~~~☆";
    std::cout << "\nThe Secret number is " << *Secret;
}

void showlevel(std::string* level)
{
    if(*level == "HARD" || *level == "Hard" || *level == "hard"){
    std::cout<<"\nGreat! You selected Hard mode.\nI have picked a number between 1 and 1000. You have 15 attempts!\n\n";
    }
    if (*level == "MEDIUM" || *level == "Medium" || *level == "medium"){
        std::cout<<"\nGreat! You selected Medium mode.\nI have picked a number between 1 and 500. You have 12 attempts!\n\n";
    }
    if (*level == "EASY" || *level == "Easy" || *level == "easy"){
        std::cout<<"\nGreat! You selected Easy mode.\nI have picked a number between 1 and 100. You have 8 attempts!\n\n";
    }
}
