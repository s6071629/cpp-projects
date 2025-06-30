#include<iostream>

int main(){
    char operation;
    double num1,num2;
    int x=1;

    std::cout<<"Calculator\n";
    
    while(x){
        std::cout<<"Enter the operation(+,-,*,/):";
        std::cin>>operation;
        switch(operation){
        case '+': std::cout<<"Enter number 1:";
                  std::cin>>num1;
                  std::cout<<"Enter number 2:";
                  std::cin>>num2;
                  std::cout<<num1+num2<<"\n";
                  break;
        case '-': std::cout<<"Enter number 1:";
                  std::cin>>num1;
                  std::cout<<"Enter number 2:";
                  std::cin>>num2;
                  std::cout<<num1-num2<<"\n";
                  break;
        case '*': std::cout<<"Enter number 1:";
                  std::cin>>num1;
                  std::cout<<"Enter number 2:";
                  std::cin>>num2;
                  std::cout<<num1*num2<<"\n";
                  break;
        case '/': std::cout<<"Enter number 1:";
                  std::cin>>num1;
                  std::cout<<"Enter number 2:";
                  std::cin>>num2;
                  std::cout<<num1/num2<<"\n";
                  break;
        default:std::cout<<"Enter a valid operation\n";
                break;
        }
        std::cout<<"Do you want to continue(1 for yes,0 for no):";
        std::cin>>x;
    }
    return 0;
}