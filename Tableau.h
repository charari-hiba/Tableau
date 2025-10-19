#pragma once
using namespace std;
#include <iostream>
#include <string>


class Tableau
{
private:
	int* data;
	int taille;
	
public:
	Tableau();
	Tableau(int);
	Tableau(const Tableau&);
	void afficher(const std::string& nom) const;
	void remplissage();
	Tableau& operator=(const Tableau&);
    Tableau operator+(const Tableau&) const;
	Tableau& operator+(int);
	~Tableau();





};

