#include<iostream>
#include "Heure.h"
#include "DateHeure.h"

int main()
{
	Heure h1(2, 14, 55);
	Heure h2(3, 20, 12);
	h1.afficher();
	h2.afficher();

	if (h1 > h2)
		cout << "h1 est plus tardive que h2" << endl;
	else
		cout << "h2 est plus tardive ou egal a h1" << endl;

	DateHeure d1(22, 10, 2004, 9, 15, 32);
	d1.afficher();

	DateHeure d2(22, 10, 2002, 10, 15, 32);
	d2.afficher();

	if (d1 > d2)
		cout << "d1 est apres d2" << endl;
	else
		cout << "d1 est avant ou egal a d2" << endl;


   
}

