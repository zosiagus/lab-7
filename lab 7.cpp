// lab 7.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <string>

using namespace std;

		
		
	





//Zad 4. Napisz program, który sprawdzi, czy dany napis jest palindromem (czytany od przodu i od tyłu jest
//taki sam).Wykorzystaj funkcję rekurencyjną.
/*
bool palindrom(string s);

bool palindrom(string s) {
	if (s.length() <= 1) {
		return true;
	}
	else if (s.[0] != s[s.length() - 1]) {
		return false;
	}
	else {
		return palindrom(s.substr(1, s.length() - 2));
	}
	int main() {
		string s;
		cout << "Podaj napis: " << endl;
		getline(cin, s);
		cout << palindrom(s);
		
	}
		
	*/
	
	





//Zad 3. Napisz program, który odwróci napis(string) podany przez użytkownika.Wykorzystaj do tego funkcję
//rekurencyjną.
/*
string odwroc(string s);

string odwroc(string s) {
	if (s.length() <= 1) {
		return s;
	}
	else {
		return odwroc(s.substr(1)) + s[0];

	}
}
int main() {
	string napis;
	cout << "Podaj napis: " << endl;
	getline(cin, napis);
	cout << "odwrocony: " << odwroc(napis) << endl;
	

}
/*


// Zad 2. Napisz program, który obliczy sumę cyfr liczby naturalnej podanej przez użytkownika. Zaimplementuj
//dwie wersje funkcji : iteracyjną i rekurencyjną.
/*
int sumaCyfr(int n);
int sumaCyfrIteracja(int n); 

int sumaCyfrIteracja(int n) {
int suma = 0;
while (n > 0) {
	suma = suma + n % 10;
	n = n / 10;
}
return suma;
}

int sumaCyfr(int n) {
	if (n < 10) {
		return n;
	}
	else {
		return (n % 10) + sumaCyfr(n / 10);
	}
}

int main() {
	int n;
	cout << "Podaj liczbe: " << endl;
	cin >> n;
	cout << "suma cyfr w tej liczbie rekurencja wynosi: " << sumaCyfr(n) << endl;
	cout << "suma cyfr w tej liczbie iteracja wynosi: " << sumaCyfrIteracja(n) << endl;

}
*/

	