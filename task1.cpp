#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
int main() {
    system("chcp 65001 > nul");
    string s;
    cout << "=== Практична робота 12 (Варіант 16) ===" << endl;
    cout << "Видалення з рядка всіх цифр" << endl;
    cout << "Введіть рядок:" << endl;
    getline(cin, s);
    if (s.empty()) {
        cout << "Помилка: рядок порожній!" << endl;
        return 1;
    }
    int count = 0;
    // find_first_of шукає першу цифру, починаючи з позиції pos
    size_t pos = s.find_first_of("0123456789");
    while (pos != string::npos) {
        s.erase(pos, 1); // видаляємо знайдену цифру
        count++;
        pos = s.find_first_of("0123456789", pos);
    }
    cout << "Результат: " << s << endl;
    cout << "Видалено цифр: " << count << endl;
    return 0;
}
