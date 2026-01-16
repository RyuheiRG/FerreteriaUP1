#include <iostream>
using namespace std;

float base1, base2, altura, lado1, lado2, areaValor, perimetroValor;
int opcion, figura;

void area(int figura) {
	switch (figura) {
	case 1:
		cout << "Ingresa el valor del lado: ";
		cin >> base1;
		areaValor = base1 * base1;
		cout << "El area es: " << areaValor;
		break;
	case 2:
		cout << "Ingresa el valor de la base: ";
		cin >> base1;
		cout << "Ingresa el valor de la altura: ";
		cin >> altura;
		areaValor = (base1 * altura) / 2;
		cout << "El area es: " << areaValor;
		break;
	case 3:
		cout << "Ingresa el valor de la base mayor: ";
		cin >> base1;
		cout << "Ingresa el valor de la base menor: ";
		cin >> base2;
		cout << "Ingresa el valor de la altura: ";
		cin >> altura;
		areaValor = ((base1 + base2) / 2) * altura;
		cout << "El area es: " << areaValor;
		break;
	}
}

void perimetro(int figura) {
	switch (figura) {
	case 1:
		cout << "Ingresa el valor del lado: ";
		cin >> base1;
		perimetroValor = 4 * base1;
		cout << "El perimetro es: " << perimetroValor;
		break;
	case 2:
		cout << "Ingresa el valor del lado: ";
		cin >> base1;
		perimetroValor = 3 * base1;
		cout << "El perimetro es: " << perimetroValor;
		break;
	case 3:
		cout << "Ingresa el valor de la base mayor: ";
		cin >> base1;
		cout << "Ingresa el valor de la base menor: ";
		cin >> base2;
		cout << "Ingresa el valor del lado 1: ";
		cin >> lado1;
		cout << "Ingresa el valor del lado 2: ";
		cin >> lado2;
		perimetroValor = base1 + base2 + lado1 + lado2;
		cout << "El perimetro es: " << perimetroValor;
		break;
	}
}

int main() {
	cout << "Elige la figura que desea: " << endl;
	cout << "1 - cuadrado" << endl;
	cout << "2 - triangulo" << endl;
	cout << "3 - trapecio" << endl;
	cin >> figura;

	cout << "Elija Area(1) o Perimetro(2): ";
	cin >> opcion;

	if (opcion == 1) {
		area(figura);
	}
	else if (opcion == 2) {
		perimetro(figura);
	}
	else {
		cout << "opcion no valida";
		return 1;
	}
}