#include "Tableau.h"

Tableau::Tableau()
{
	cout << "donner la taille du tableau : "<<endl;
	cin >>this-> taille;
	this->data = new int[taille];

	for(int i=0; i<this->taille; i++)
	{
		this->data[i]=0;
	}
}

Tableau::Tableau(int taille)
{
	this->taille = taille;
	this->data = new int[taille];
	for(int i=0; i<this->taille; i++)
		this->data[i]=0;
}

Tableau::Tableau(const Tableau& T) //: taille(T.taille)
{
	this->taille = T.taille;
	this->data = new int[this->taille];
	for(int i=0; i<this->taille; i++)
	{
		this->data[i] = T.data[i];
	}
}

void Tableau::afficher(const std::string& nom) const
{
	for(int i=0; i<this->taille; i++)
	{
		cout <<nom<< "[" << i << "] = " << this->data[i] << endl;
	}
}

void Tableau::remplissage()
{
	for(int i=0; i<this->taille; i++)
	{
		cout << "donner la valeur de T[" << i << "] : " << endl;
		cin >> this->data[i];
	}
}

Tableau& Tableau::operator=(const Tableau& T)
{
	if (this != &T) {//protection contre l'auto affectation(T1=T1)
		if (this->taille != T.taille)
		{
			delete[] this->data;
			this->taille = T.taille;
			this->data = new int[this->taille];
		}
		for (int i = 0; i < this->taille; i++)
			this->data[i] = T.data[i];
	}
	return *this;
}

Tableau Tableau::operator+(const Tableau& T) const
{
	int i;
	Tableau T1(( this->taille > T.taille)? taille : T.taille);

	for(i=0; i< taille && i<T.taille; i++)
		T1.data[i] = this->data[i] + T.data[i];
	while (i<taille) 
		{
		T1.data[i] = this->data[i];
		i++;
	}
	while (i < T.taille)
	{
		T1.data[i] = this->data[i];
		i++;
	}
	return T1;
}

Tableau& Tableau::operator+(int X)
{
	for(int i=0; i<this->taille; i++)
		this->data[i] += X;
	return *this;
}

Tableau::~Tableau()
{
	delete[] this->data;
	this->data = nullptr;
}
