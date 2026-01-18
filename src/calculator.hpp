#ifndef OPERATIONS
#define OPERATIONS
#include <stddef.h>
#include <string>

struct OperationReturn;
typedef struct OperationReturn OperationReturn;

OperationReturn addition(std::string x, std::string y);

OperationReturn subtraction(std::string x, std::string y);

OperationReturn multiplication(std::string x, std::string y);

OperationReturn division(std::string x, std::string y);

#endif