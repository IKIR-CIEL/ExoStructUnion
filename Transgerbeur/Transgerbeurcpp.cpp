#include <iostream>
#include <cstring> 
using namespace std;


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

struct SCasier
{
	int px, py;
	EEtat etat;
	UContenu contenu;

};


// Pour la comparaison de taille
struct SContenu
{
	SPalette paletteCasier;
	SRouleau rouleauCasier;
};


//
//int main() {
//	cout << "Transgerbeur" << endl;
//	SRouleau ro1 = { 10.5, 552};
//
//	SPalette pa1;
//	pa1.poids = 101;
//	strcpy_s(pa1.reference, "ref1");
//
//	EEtat etatC1 = EEtat::vide;
//
//	UContenu cont = { pa1 };
//	cont.rouleauCasier = ro1;
//	SCasier c1;
//	c1.contenu = cont;
//	c1.etat = rouleau;
//	c1.px = 2;
//	c1.py = 3;
//
//	c1.contenu.rouleauCasier.num_ser = 322;
//	SCasier c2 = { 2, 3, palette, {20, "ref2"} };
//
//	SCasier tabCasier[9];
//	tabCasier[0] = c1;
//	tabCasier[2] = c2;
//
//
//	cout << "Taille char : " << sizeof(char) << endl;
//	cout << "Taille int : " << sizeof(int) << endl;
//	cout << "Taille float : " << sizeof(float) << endl;
//	cout << "Taille SPalette: " << sizeof(SPalette) <<  endl;
//	cout << "Taille SRouleau: " << sizeof(SRouleau) << endl;
//	cout << "Taille Union Contenu : " << sizeof(UContenu) << endl;
//	cout << "Taille SContenu : " << sizeof(SContenu) << endl;
//	cout << "Taille SCasier : " << sizeof(SCasier)  << endl;
//	cout << "Taille tabCasier : " << sizeof(tabCasier)  << endl;
//
//}


