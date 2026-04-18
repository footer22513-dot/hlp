#include "models/employee/employee.h"
#include "models/supplier/supplier.h"
#include <iostream>
#include <string>
using namespace std;

// ===== МАССИВЫ =====
const int MAX = 100;
employee employees[MAX];
supplier suppliers[MAX];
int empCount = 0;
int supCount = 0;

// ===== СОТРУДНИКИ =====
void addEmployee() {
    if (empCount >= MAX) { cout << "Массив сотрудников заполнен!\n"; return; }
    cin >> employees[empCount++];
}

void removeEmployee() {
    if (empCount == 0) { cout << "Список пуст!\n"; return; }
    cout << "Список сотрудников:\n";
    for (int i = 0; i < empCount; i++)
        cout << i + 1 << ". " << employees[i].Get_first_name()
             << " " << employees[i].Get_last_name() << "\n";
    cout << "Введите номер для удаления: ";
    int idx; cin >> idx; idx--;
    if (idx < 0 || idx >= empCount) { cout << "Неверный номер!\n"; return; }
    for (int i = idx; i < empCount - 1; i++)
        employees[i] = employees[i + 1];
    empCount--;
    cout << "Сотрудник удалён.\n";
}

void sortEmployees() {
    for (int i = 0; i < empCount - 1; i++)
        for (int j = 0; j < empCount - i - 1; j++)
            if (employees[j] > employees[j + 1])
                swap(employees[j], employees[j + 1]);
    cout << "Сотрудники отсортированы по фамилии.\n";
}

void listEmployees() {
    if (empCount == 0) { cout << "Список пуст!\n"; return; }
    for (int i = 0; i < empCount; i++) employees[i].show_info();
}

// ===== ПОСТАВЩИКИ =====
void addSupplier() {
    if (supCount >= MAX) { cout << "Массив поставщиков заполнен!\n"; return; }
    cin >> suppliers[supCount++];
}

void removeSupplier() {
    if (supCount == 0) { cout << "Список пуст!\n"; return; }
    cout << "Список поставщиков:\n";
    for (int i = 0; i < supCount; i++)
        cout << i + 1 << ". " << suppliers[i].Get_first_name()
             << " " << suppliers[i].Get_last_name() << "\n";
    cout << "Введите номер для удаления: ";
    int idx; cin >> idx; idx--;
    if (idx < 0 || idx >= supCount) { cout << "Неверный номер!\n"; return; }
    for (int i = idx; i < supCount - 1; i++)
        suppliers[i] = suppliers[i + 1];
    supCount--;
    cout << "Поставщик удалён.\n";
}

void sortSuppliers() {
    for (int i = 0; i < supCount - 1; i++)
        for (int j = 0; j < supCount - i - 1; j++)
            if (suppliers[j] > suppliers[j + 1])
                swap(suppliers[j], suppliers[j + 1]);
    cout << "Поставщики отсортированы по фамилии.\n";
}

void listSuppliers() {
    if (supCount == 0) { cout << "Список пуст!\n"; return; }
    for (int i = 0; i < supCount; i++) suppliers[i].show_info();
}

// ===== МЕНЮ =====
void showMenu() {
    cout << "\n========= МЕНЮ =========\n";
    cout << "--- Сотрудники ---\n";
    cout << "1. Добавить сотрудника\n";
    cout << "2. Удалить сотрудника\n";
    cout << "3. Сортировать сотрудников\n";
    cout << "4. Список сотрудников\n";
    cout << "--- Поставщики ---\n";
    cout << "5. Добавить поставщика\n";
    cout << "6. Удалить поставщика\n";
    cout << "7. Сортировать поставщиков\n";
    cout << "8. Список поставщиков\n";
    cout << "0. Выход\n";
    cout << "========================\n";
    cout << "Выбор: ";
}

int main() {
    int choice;
    do {
        showMenu();
        cin >> choice;
        switch (choice) {
            case 1: addEmployee();   break;
            case 2: removeEmployee(); break;
            case 3: sortEmployees();  break;
            case 4: listEmployees();  break;
            case 5: addSupplier();    break;
            case 6: removeSupplier(); break;
            case 7: sortSuppliers();  break;
            case 8: listSuppliers();  break;
            case 0: cout << "Выход...\n"; break;
            default: cout << "Неверный выбор!\n";
        }
    } while (choice != 0);

    return 0;
}