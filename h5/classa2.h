#ifndef CLASSA2_H
#define CLASSA2_H

#include "classb.h"
#include <string>
using namespace std;

class ClassA2
{
private:
ClassB& refB;

public:
ClassA2(ClassB& value);
string getBinfo();
void setBinfo(string value);
};

#endif