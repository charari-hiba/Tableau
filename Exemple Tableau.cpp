// Exemple Tableau.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Tableau.h"

int main()
{
	Tableau T1;
	T1.afficher("T1");
	T1.remplissage();
	T1.afficher("T1");
	Tableau* T2 = new Tableau(T1);
	T2->afficher("T2");
	Tableau T3;
	T3.afficher("T3");
	T3 = T1;//T3.operator=(T1);
	T3.afficher("T3");
	*T2 = T3;
	T2->afficher("T2");
	Tableau* T4 = new Tableau();
	*T4 = T3;//affectation de l'adresse(normal)
	T4->afficher("T4");	
	Tableau T5;
	T5 = *T4 + T3;//T5 = T4.operator+(T3);
	T5.afficher("T5");
	T5=T5 + 5;//T5.operator+(5);
	T5.afficher("T5");

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
