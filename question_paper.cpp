#include<iostream>
#include<cctype> // for toupper()

int main() {
    std::string questions[] = {
        "1. What year was C++ invented?",
        "2. What is the predecessor of C++?",
        "3. Is the Earth flat?"
    };

    std::string options[][4] = {
        {"A. 1960", "B. 1975", "C. 1985", "D. 1989"},
        {"A. C", "B. C++", "C. C--", "D. B++"},
        {"A. YES", "B. NO", "C. MAYBE", "D. SOMETIMES"}
    };

    char answerKey[] = {'C', 'A', 'B'}; // Fixed wrong key for Q2 and Q3

    int size = sizeof(questions) / sizeof(questions[0]);
    char guess;
    int score = 0;

    for (int i = 0; i < size; i++) {
        std::cout << questions[i] << "\n";
        for (int j = 0; j < 4; j++) {
            std::cout << options[i][j] << "\n";
        }

        std::cout << "Your answer: ";
        std::cin >> guess;
        guess = toupper(guess);

        if (guess == answerKey[i]) {
            std::cout << "Correct!\n\n";
            score++;
        } else {
            std::cout << "Wrong!\n\n";
        }
    }

    std::cout << "Your final score: " << score << " out of " << size << "\n";

    return 0;
}
