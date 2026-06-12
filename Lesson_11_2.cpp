#include<iostream>
#include<windows.h>
#include<string.h>

using namespace std;


int main(){
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	string word = "малина";
	string rows;
	string str = "Угадайте слово: ";
	string win = "Правильно! Вы победили! Загаданное слово — ";
	string failure = "Неправильно";
	
	
	while(word != rows){
		cout<<str;
		cin>>rows;
		if(word == rows){
		cout<<win<<word;
		}
		else{
		cout<<failure<<endl;
		}	
	}
	return 0;	
}

