#include<iostream>
#include<ctime>

char getchoice(){
    char player;
    do{
    std::cout<<"Choose r for rock,p for paper, s for scissors\n";
    std::cin>>player;
    }while(player!='r' && player!='s' && player!='p');
    return player;
}

std::string showchoice(char player){
    switch(player){
        case 'r':return "Rock";
                 break;
        case 'p':return "Paper";
                 break;
        case 's':return "Scissors";
                 break;
        default:std::cout<<"Enter a valid choice";                           
    }
}

char computerchoice(){
    srand(time(0));
    int num= (rand()%3) +1;
    switch(num){
        case 1:return 'r';
                 break;
        case 2:return 's';
                 break;
        case 3:return 'p';
                 break;         
    }
}

void checkmatch(char player,char computer){
    if(player==computer) std::cout<<"It's a tie";
    else if(player=='r' && computer=='s') std::cout<<"You won\n";
    else if(player=='r' && computer=='p') std::cout<<"You lost\n";
    else if(player=='s' && computer=='r') std::cout<<"You lost\n";
    else if(player=='s' && computer=='p') std::cout<<"You won\n";
    else if(player=='p' && computer=='s') std::cout<<"You lost\n";
    else if(player=='p' && computer=='r') std::cout<<"You won\n";
}

int main(){
    char player;
    char computer;

    std::cout<<"Let's play rock-paper-scissors!!\n";

    std::cout<<"Your choice\n";
    player=getchoice();
    std::cout<<"Your choice:"<<showchoice(player);
    computer=computerchoice();
    std::cout<<"\nComputer choice:"<<showchoice(computer)<<"\n";
    checkmatch(player,computer);

    return 0;
}