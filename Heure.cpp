#include "Heure.h"

Heure::Heure() :heure(0), minute(0), seconde(0)
{
}
Heure::Heure(int h, int m, int s)
{
	cout << "constructeur de l'heure" << endl;

	if (h < 24 && h >= 0)
		this->heure = h;
	else
		this->heure = 0;
	if (m < 60 && m >= 0)
		this->minute = m;
	else
		this->minute = 0;

	if (s < 60 && s >= 0)
		this->seconde = s;
	else
		this->seconde = 0;
}

void Heure::afficher()const {

	cout << this->heure << ":" << this->minute << ":" << this->seconde << endl;
}

bool Heure:: operator >(const Heure& h) const {
	if (this->heure > h.heure)
		return true;
	if (this->heure == h.heure && this->minute > h.minute)
		return true;
	if (this->heure == h.heure && this->minute == h.minute && this->seconde > h.seconde)
		return true;
	return false;
}

Heure::~Heure()
{
	cout << "descructeur de l'heure" << endl;
}
