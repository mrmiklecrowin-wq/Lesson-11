#include<iostream>
#include<windows.h>
#include<string.h>

using namespace std;


int main(){
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	string name;
	string surname;
	string hello = "Здравствуйте";
	char symbol = '!';
	char space = ' ';
	char comma = ',';

	
	cout<<"Введите имя: ";
	cin>>name;
	cout<<"Введите имя: ";
	cin>>surname;
	
	cout<<hello<<comma<<space<<name<<space<<surname<<symbol;
	return 0;	
}

