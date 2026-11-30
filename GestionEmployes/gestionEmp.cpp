#include <iostream>
using namespace std;

struct SDates 
{
	int jour;
	int mois;
	int annee;

};

struct SEmployes 
{
	char nom [20];
	char prenom[20];
	SDates dateEmbauche;
	SDates datePriseDeFonction;

};

int main() {
	cout << "Gestion Employes" << endl;

}