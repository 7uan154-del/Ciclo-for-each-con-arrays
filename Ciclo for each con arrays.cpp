#include <iostream>
#include <vector>

using namespace std;

int main() {                               // Crear un vector de enteros
	vector<int> numeros = { 1, 2, 3, 4, 5 };  // Imprimir los elementos del vector usando un ciclo for each
	cout << "Elementos del vector: ";     // Modificar los elementos del vector usando un ciclo for each
	for (const auto& num : numeros) {  // Imprimir cada elemento
		cout << num << " ";    // num es una referencia constante, no se puede modificar
	}               
	cout << endl;    // Intentar modificar los elementos (esto no compilará)

	for (auto& num : numeros) {     // num es una referencia no constante, se puede modificar
		num += 2; // Sumar 2 a cada elemento
	}

	cout << "Elementos modificados: ";   // Imprimir los elementos modificados
	for (const auto& num : numeros) {    // Imprimir cada elemento modificado
		cout << num << " ";   // num es una referencia constante, no se puede modificar

	}
	cout << endl; // El ciclo for each es una forma conveniente de iterar sobre los elementos de un contenedor sin preocuparse por los índices.

	return 0;    // En este ejemplo, se muestra cómo usar un ciclo for each para imprimir y modificar los elementos de un vector de enteros. El primer ciclo for each imprime los elementos del vector, mientras que el segundo ciclo for each modifica cada elemento sumándole 2. Finalmente, se imprime el vector modificado.

}