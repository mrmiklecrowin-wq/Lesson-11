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
	char coma = ',';
	
	cout<<"Введите имя: ";
	cin>>name;
	cout<<"Введите фамилию: ";
	cin>>surname;
	
	string result = hello + coma + space + name + space + surname + symbol;
	
	cout<<result<<std::endl;
	return 0;	
}
