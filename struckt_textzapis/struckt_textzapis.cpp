#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void WriteShoppingList() {
    ofstream out("shopping_list.txt");
    if (!out.is_open()) {
        cout << "Помилка: не вдалося створити файл shopping_list.txt\n\n";
        return;
    }

    cin.ignore();
    for (int i = 1; i <= 4; i++) {
        string product;
        cout << "Продукт " << i << ": ";
        getline(cin, product);
        out << product << "\n";
    }

    out.close();
    cout << "Список покупок збережено.\n\n";
}

void ReadShoppingList() {
    ifstream in("shopping_list.txt");
    if (!in.is_open()) {
        cout << "Помилка: файл shopping_list.txt не знайдено.\n\n";
        return;
    }

    cout << "\n--- Список покупок ---\n";
    string product;
    int n = 1;
    while (getline(in, product)) {
        cout << n << ". " << product << "\n";
        n++;
    }
    cout << "\n";

    in.close();
}

void WriteNumbers() {
    ofstream out("numbers.txt");
    if (!out.is_open()) {
        cout << "Помилка: не вдалося створити файл numbers.txt\n\n";
        return;
    }

    for (int i = 1; i <= 3; i++) {
        double num;
        cout << "Улюблене число " << i << ": ";
        cin >> num;
        out << num << "\n";
    }

    out.close();
    cout << "Числа збережено.\n\n";
}

void ReadNumbers() {
    ifstream in("numbers.txt");
    if (!in.is_open()) {
        cout << "Помилка: файл numbers.txt не знайдено.\n\n";
        return;
    }

    double num;
    double sum = 0;
    while (in >> num) {
        sum += num;
    }

    in.close();
    cout << "Сума чисел: " << sum << "\n\n";
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int choice;
    do {
        cout << "1. Записати список покупок\n";
        cout << "2. Показати список покупок\n";
        cout << "3. Записати улюблені числа\n";
        cout << "4. Порахувати суму чисел з файлу\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1: WriteShoppingList(); break;
        case 2: ReadShoppingList(); break;
        case 3: WriteNumbers(); break;
        case 4: ReadNumbers(); break;
        case 0: break;
        default: cout << "Невірний вибір.\n\n";
        }
    } while (choice != 0);

    return 0;
}