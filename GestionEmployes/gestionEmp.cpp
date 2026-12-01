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
void afficherEmployes(SEmployes emp)
{
	cout << "\n--- Informations de l'employe ---" << endl;
	cout << "Nom : " << emp.nom << endl;
	cout << "Prenom : " << emp.prenom << endl;
	cout << "Date d'embauche : " << emp.dateEmbauche.jour << "/" << emp.dateEmbauche.mois << "/" << emp.dateEmbauche.annee << endl;
	cout << "Date de prise de fonction : " << emp.datePriseDeFonction.jour << "/" << emp.datePriseDeFonction.mois << "/" << emp.datePriseDeFonction.annee << endl;
}

int main() {
	cout << "Gestion Employes" << endl;

	SEmployes emp1{ "SOILIHI", "Hairat", {7,1,2028 }, {8, 1, 2028} };

	cout << "Saisie d'informations : " << endl;
	saisirEmployes(emp1);   
	afficherEmployes(emp1); 

	return 0;
}
