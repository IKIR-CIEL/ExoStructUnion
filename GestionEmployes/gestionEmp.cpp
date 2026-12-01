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

void saisirEmployes(SEmployes& emp)
{
	cout << "Nom : ";
	cin >> emp.nom;
	cout << "Prenom : ";
	cin >> emp.prenom;
	cout << "Date d'embauche : ";
	cin >> emp.dateEmbauche.jour >> emp.dateEmbauche.mois>> emp.dateEmbauche.annee;
	cout << "Date de prise de fonction : ";
	cin >> emp.datePriseDeFonction.jour >> emp.datePriseDeFonction.mois>> emp.datePriseDeFonction.annee;

}

int main() {
	cout << "Gestion Employes" << endl;

	SEmployes emp1{ "SOILIHI", "Hairat", {7,1,2028 }, {8, 1, 2028} };

	cout << "Saisie d'informations : " << endl;
	saisirEmployes(emp1);   
	afficherEmployes(emp1); 

	return 0;
}