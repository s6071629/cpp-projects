#include<iostream>
#include<ctime>

int main(){
    int num;
    int guess;
    int tries=3;
    srand(time(0));
    num=(rand()%10)+1;
    for(int i=0;i<tries;i++){
        std::cout<<"\nEnter your guess(b/w 1 to 6):";
        std::cin>>guess;
        if(guess==num) std::cout<<"\nYou have guessed correctly!";
        else std::cout<<"\nYou have "<<tries-i-1<<" tries left.";
    }
    std::cout<<"\nThe number is "<<num;
    return 0;
}