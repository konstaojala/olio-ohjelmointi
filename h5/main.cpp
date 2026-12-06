#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"
using namespace std;

int main()
{
int a = 5;

cout << "a:n arvo on: " << a
<< " ja osoite on: " << &a << endl;

int* pointerA = &a;

cout << "\nPointterin osoittama osoite on: "
<< pointerA << endl;

cout << "Pointterin osoittaman muistipaikan arvo on: "
<< *pointerA << endl;

//referenssi
int& refA = a;

cout << "\nrefA osoittaa osoitteeseen on: "
<< &refA << endl;

cout << "refA:n osoittaman muistipaikan arvo on: "
<< refA << endl;

//testataan referenssin ja osoittimen toimintaa
int b = 6;

refA = b;

cout << "\na:n arvo refA = b jalkeen: " << a << endl;
cout << "refA:n osoite: " << &refA << endl;

pointerA = &b;

cout << "\nPointterin uusi osoite: " << pointerA << endl;
cout << "Pointterin uusi arvo: " << *pointerA << endl;

//ClassB olion luominen
ClassB objB;
objB.setInfo("Olion B asettama info");

//ClassA1 olio kopioidaan
ClassA1 objA1(objB);
objA1.setBinfo("Olion objA1 asettama info");

cout << "\nClassA1 testaus:" << endl;
cout << "objB info: " << objB.getInfo() << endl;
cout << "objA1 info: " << objA1.getBinfo() << endl;

//ClassA2 olioon viitataan
ClassB& refB = objB;
ClassA2 objA2(refB);
objA2.setBinfo("Olion A2 asettama info");

cout << "\nClassA2 testaus:" << endl;
cout << "objB info: " << objB.getInfo() << endl;
cout << "objA2 info: " << objA2.getBinfo() << endl;
return 0;
}