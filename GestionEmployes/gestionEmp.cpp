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

	SEmployes{ "SOILIHI", "Hairat", {7,1,2028 }, {8, 1, 2028} };

}