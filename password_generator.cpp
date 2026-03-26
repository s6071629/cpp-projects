#include<iostream>
#include<vector>
#include<ctime>
#include<algorithm>
#include<random>
using namespace std;

void showError() {
    cout << "Can't create a password\n";
    exit(1);
}

class Solution {
private:
    vector<char> uppercaseLetters = {'A','B','C','D','E','F','G','H','I','J',
        'K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};

    vector<char> lowercaseLetters = {'a','b','c','d','e','f','g','h','i','j',
    'k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'
    };

    vector<char> numbers = {'0','1','2','3','4','5','6','7','8','9'};
    vector<char> specialCharacters = {'!','@','#','$','%'};

public:
    string generatePassword(vector<string> &choices, int n) {
        string s = "";

        //to ensure at least one of each type of choices is present
        for (string &st : choices) {
            if (st == "uppercase") {
                s += uppercaseLetters[rand() % 26];
            }
            else if (st == "lowercase") {
                s += lowercaseLetters[rand() % 26];
            }
            else if (st == "numbers") {
                s += numbers[rand() % 10];
            }
            else if (st == "special") {
                s += specialCharacters[rand() % 5];
            }
        }

        while (s.size() < n) {
            int m = rand() % choices.size();  
            string st = choices[m];

            if (st == "uppercase") {
                s += uppercaseLetters[rand() % 26];
            }
            else if (st == "lowercase") {
                s += lowercaseLetters[rand() % 26];
            }
            else if (st == "numbers") {
                s += numbers[rand() % 10];
            }
            else if (st == "special") {  
                s += specialCharacters[rand() % 5];
            }
        }
        random_device rd;
        mt19937 g(rd());
        shuffle(s.begin(), s.end(), g);
        return s;
    }
};

int main() {
    srand(time(0));

    int n = (rand() % 8) + 12;
    vector<string> choices ;

    string s1,s2,s3,s4;
    cout<< "Do you want uppercase letters to be includes[yes/no]:";
    cin >> s1;

    cout<< "Do you want lowercase letters to be includes[yes/no]:";
    cin >> s2;

    cout<< "Do you want numbers to be includes[yes/no]:";
    cin >> s3;

    cout<< "Do you want special characters to be includes[yes/no]:";
    cin >> s4;

    if (s1 == "yes") choices.push_back("uppercase");
    if (s2 == "yes") choices.push_back("lowercase");
    if (s3 == "yes") choices.push_back("numbers");
    if (s4 == "yes") choices.push_back("special");

    if (choices.empty()) {
        showError();
    }
    else {
        Solution sol;
        cout << sol.generatePassword(choices, n);
    }
    return 0;
}