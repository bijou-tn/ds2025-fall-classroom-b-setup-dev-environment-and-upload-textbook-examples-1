// 2Àå-Polynomial.cpp
#include "Polynomial.h"
void main()
{
	Polynomial a, b, c;
	a.read();			
	b.read();			
	a.display("A = ");
	b.display("B = ");

	c.add (a, b);		
	c.display("A+B=");	
}