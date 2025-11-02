#include "DateHeure.h"

DateHeure::DateHeure() :Heure(), jour(1), mois(1), annee(2000)
{

}

DateHeure::DateHeure(int j, int m, int a, int h, int mi, int s) :Heure(h, mi, s)
{
	cout << "constructeur date" << endl;
	if (j <= 31 && j >= 1)
		this->jour = j;
	else
		this->jour = 1;
	if (m > 0 && m <= 12)
		this->mois = m;
	else
		this->mois = 1;
	if (a > 0)
		this->annee = a;
	else
		this->annee = 2000;
}

void DateHeure::afficher()const {
	cout << this->jour << "/" << this->mois << "/" << this->annee << endl;
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure& dt)
{
	if (this->annee > dt.annee)
		return true;
	if (this->annee == dt.annee && this->mois > dt.mois)
		return true;
	if (this->annee == dt.annee && this->mois == dt.mois && this->jour > dt.jour)
		return true;
	return false;
}
