#include "func.h"
#include <cmath>
#include <iostream>
#include <string>

using namespace std;

namespace GNA {

int math() {

  cout << "Корень из 49 = " << sqrt(49) << endl;

  return 1;
}

int Greetings() {

  string name{};
  cout << "Введите ваше имя: ";
  cin >> name;
  cout << "Здравствуйте, " << name << "!" << endl;
  cout << endl;
  return 2;
}

int drawSmiley() {
  cout << endl;
  cout << "  *****  \n";
  cout << " *     * \n";
  cout << "*  O O  *\n";
  cout << "*       *\n";
  cout << "*   _   *\n";
  cout << " *     * \n";
  cout << "  *****  \n";
  cout << endl;
  return 3;
}

int f1() {
  cout << "f1 is running" << endl;
  return 1;
}

int f2() {
  cout << "f2 is running" << endl;
  return 1;
}

int f3() {
  cout << "f3 is running" << endl;
  return 1;
}

} // namespace GNA
