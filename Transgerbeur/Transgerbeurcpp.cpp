#include <iostream>
using namespace std;


struct SCasier
{
	int px, py;
	EEtat etat;
	UContenu contenu;

};

struct SPalette
{
	int poids;
	char reference [20];
};

struct SRouleau 
{
	float longueur;
	int num_ser;
};


union UContenu
{
	SPalette paletteCasier;
	SRouleau rouleauCasier;
};
enum EEtat
{
	vide,
	palette,
	rouleau
};

// Pour la comparaison de taille
struct SContenu
{
	SPalette paletteCasier;
	SRouleau rouleauCasier;
};



int main() {
	cout << "Transgerbeur" << endl;

}

