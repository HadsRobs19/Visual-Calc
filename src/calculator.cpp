#include "calculator.hpp"
#include <iostream>
#include <string>
using namespace std;
 
struct Number{
    bool is_neg;
    std::vector<int> digits;
    int scale;

};

enum class ErrorCode{
    Success = 0,
    OverflowError,
    UnderflowError,
    DivisionByZero,
    InvalidNumberInput
};

struct OperationReturn{
    ErrorCode error;
    Number total;
};

OperationReturn addition(std::string x, std::string y){
    
    
}

OperationReturn subtraction(std::string x, std::string y){

}

OperationReturn multiplication(std::string x, std::string y){

}

OperationReturn division(std::string x, std::string y){

}