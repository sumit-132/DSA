#include<iostream>
using namespace std;

// A function is a reusable block of code that performs a specific task.   

// Function declare and define
// return_type functionName(parameter1, parameter2, ...){}

// Factorial Function
int factorial(int n){
    int fact = 1;
    for(int i=1;i<=n;i++){
        fact *= i;
    }
    return fact;
}

int main(){

    // Factorial
    int num = 3, num2 = 5, num3 = 7;

    // function call 
    // functionName(argument1, argument2, ...);
    int answer1 = factorial(num);
    int answer2 = factorial(num2);
    int answer3 = factorial(num3);
    
    cout<<answer1<<endl<<answer2<<endl<<answer3<<endl;


}


