#include <iostream>
using namespace std;

struct Srgb
{
	unsigned char r;
	unsigned char g;
	unsigned char b;
};
union UColor
{
	unsigned int val;
	Srgb components;
	unsigned char tabCol[3];
};
int main() {
	cout << "RGB" << endl;
	UColor couleur;
	couleur.val = 0;
	int choix;

	cout << "Choisir le mode de saisie: " << endl;
	cout << "1 - Saisir les 3 composantes (R, G, B) en hexadecimal" << endl;
	cout << "2 - Saisir la valeur entiere unique en hexadecimal" << endl;
	cout << "Votre choix : ";
	cin >> choix;

	if (choix == 1)
	{
		unsigned int r, g, b;
		cout << "Entrez R, G, B en hexadecimal  : ";
		cin >> hex >> r >> g >> b;

		couleur.components.r = r;
		couleur.components.g = g;
		couleur.components.b = b;
	}
	else if (choix == 2)
	{
		cout << "Entrez la valeur unique en hexadecimal  : ";
		cin >> hex >> couleur.val;
	}

	cout << "\n--- Affichage en hexadecimal ---" << endl;
	cout << "1. Via val (entier unique) : 0x" << hex << couleur.val << endl;
	cout << "2. Via components (Srgb)  : R=" << hex << (int)couleur.components.r<< " G=" << (int)couleur.components.g << " B=" << (int)couleur.components.b << endl;
	cout << "3. Via tabCol (tableau)   : [0]=" << hex << (int)couleur.tabCol[0] << " [1]=" << (int)couleur.tabCol[1] << " [2]=" << (int)couleur.tabCol[2] << endl;

	return 0;

}