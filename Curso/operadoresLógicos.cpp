#include <iostream>
#include <cstdio>
using namespace std;

int main(){

  // Operador Relacional

  /*
  double finalGrade;
  cout<<"Enter the final grade: ";
  cin>>finalGrade;

  bool goodBehavior;
  cout<<"Is He/She a good behavior? ";
  cin>>goodBehavior;

  // Operador relacional
  const bool good_student = finalGrade >= 9 && goodBehavior; // && = And -- ! = Not
  const bool avarage_student = (finalGrade >= 9) ^ goodBehavior; // (^ and !=) = Xôr -- || = Or

  if(good_student){
  cout<<"Good Student"<<endl;
  }else if(avarage_student){
  cout<<"Avarage Student"<<endl;
  }else{
  cout<<"Bad Student"<<endl;
  }
  */

  // Operador Unário

  /*
  int x = 2;
  int y = 1;

  x++; // postfix
  ++y; // prefix

  printf("x=%d, y=%d\n", x, y);

  x--; // postfix
  --y; // prefix

  printf("x=%d, y=%d\n", x, y);

  // x = 2 and y = 1
  printf("%d", x-- == ++y); // x = 2 and y = 2
  // x = 1 and y = 2
  */

  // Operador Ternário

  cout<<"Insira 1 para verdadeiro e 0 para falso:"<<endl;
  bool sunny = false;
  cin>>sunny;
  // expressão(T/F) ? T : F
  const string result = sunny ? ":)" : ":(";
  cout<<result<<endl;

  return 0;
}