#include <iostream>

int main(){
    float num1;
    float num2;
    char a;
    std::cout<<"**********Calculator**********\n";
    std::cout << "Enter 1st number :";
    std::cin >> num1;
    std::cout << "Enter 2nd number : ";
    std::cin >> num2;
    while(1==1){
        std::cout<< "\nEnter the operator (+, -, *, /) : ";
        std::cin >> a;
        if (a=='+'||a=='-'||a=='*'||a=='/'){
            break;
        }
        else{
            std::cout<<"\nInvalid operator, please enter a valid operator.";
            continue;
        }
    }
    if(a=='+'){
        std::cout<< "\nResult :"<<num1+num2;

    }
    else if(a=='-'){
        std::cout<<"\nResult :"<<num1-num2;

    }
    else if(a=='*'){
        std::cout<<"\nResult :"<<num1*num2;

    }
    else if(a=='/'){
        std::cout<<"\nResult :"<<num1/num2;

    }
    else{
        std::cout<<"\nInvalid operator";
    }

    
    return 0;
}