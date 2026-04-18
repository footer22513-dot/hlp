#include "auth.h"
#include "func_module/func.h"
#include "menu/CMenu.h"
#include "menu/CMenuItem.h"
#include "models/product/product.h"
#include "models/supplier/supplier.h"
#include "models/worker/worker.h"
#include <iostream>
#include <string>

using namespace std;
using namespace GNA;

void demo_simple_polymorphism() {

  user *u =
      new worker("Anna", "Ivanova", 25, "anna_i", "securepass", "Manager");
  cout << "\n[user* u = new worker(...)]" << endl;
  u->show_info(); // вызовется worker::show_info()
  u->do_work();
  delete u; // ~worker() -> ~user()
}

void demo_constructors_destructors() {

  {
    worker w("Test", "User", 30, "test", "testpass1", "Tester");
    cout << "  [выход из блока]" << endl;
  }
}

bool run_auth(AuthSystem &auth) {
  cout << "\n================================================" << endl;
  cout << "  АВТОРИЗАЦИЯ" << endl;
  cout << "================================================" << endl;
  cout << "Логины: admin/admin1234  ivanov/pass1234  navapavel/qwerty123"
       << endl
       << endl;

  string login, pass, role;
  int attempts = 3;

  while (attempts > 0) {
    cout << "Логин: ";
    cin >> login;
    cout << "Пароль: ";
    cin >> pass;

    if (auth.login(login, pass, role)) {
      cout << "\n[OK] Добро пожаловать! Роль: " << role << endl;
      return true;
    }
    attempts--;
    if (attempts > 0)
      cout << "[!] Неверно. Осталось попыток: " << attempts << endl;
  }

  cout << "[X] Доступ заблокирован." << endl;
  return false;
}

int main() {

  demo_simple_polymorphism();
  demo_constructors_destructors();

  AuthSystem auth;
  if (!run_auth(auth)) {
    cout << "Выход из программы." << endl;
    return 1;
  }

  const int ITEMS_NUMBER = 6;
  CMenuItem items[ITEMS_NUMBER]{
      CMenuItem{"Показать всех сотрудников", menu_show_all_workers},
      CMenuItem{"Показать всех поставщиков", menu_show_all_suppliers},
      CMenuItem{"Добавить сотрудника", menu_add_worker},
      CMenuItem{"Добавить поставщика", menu_add_supplier},
      CMenuItem{"Демо товара (product)", menu_show_product},
      CMenuItem{"Демо полиморфизма", menu_polymorphism_demo},
  };

  CMenu menu("=== СИСТЕМА УПРАВЛЕНИЯ ===", items, ITEMS_NUMBER);
  while (menu.runCommand()) {
  }

  return 0;
}
