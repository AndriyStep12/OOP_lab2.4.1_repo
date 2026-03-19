#include "Vector.h"

int menu() {
    int choice;
    cout << "\n=== МЕНЮ ===" << endl;
    cout << "1 - Ввести данi вектора" << endl;
    cout << "2 - Вивести вектор" << endl;
    cout << "3 - Помножити вектор на скаляр" << endl;
    cout << "4 - Обчислити норму вектора" << endl;
    cout << "5 - Порiвняти з iншим вектором" << endl;
    cout << "6 - Демонстрацiя iнкременту/декременту та iндексацiї" << endl;
    cout << "7 - Демонстрацiя масиву об'єктiв та розмiру класу (#pragma pack)" << endl;
    cout << "0 - Вихiд" << endl;
    cout << "Ваш вибiр: ";
    cin >> choice;
    return choice;
}

int main() {
    setlocale(LC_ALL, "ukr");

    Vector v(20);
    int choice;

    do {
        choice = menu();
        switch (choice) {
        case 1:
            cin >> v;
            break;
        case 2:
            cout << "Вектор: " << v << endl;
            break;
        case 3: {
            int scalar;
            cout << "Введiть скаляр: ";
            cin >> scalar;
            Vector v_mult = v * scalar;
            cout << "Результат множення: " << v_mult << endl;
            break;
        }
        case 4:
            cout << "Норма вектора = " << v.norm() << endl;
            break;
        case 5: {
            Vector v2(20);
            cout << "Введiть данi для другого вектора:" << endl;
            cin >> v2;
            if (v == v2) {
                cout << "Вектори рiвнi!" << endl;
            }
            else {
                cout << "Вектори НЕ рiвнi!" << endl;
            }
            break;
        }
        case 6: {
            Vector temp = v;
            cout << "Початковий вектор: " << temp << endl;
            cout << "Постфiксний iнкремент (temp++): " << temp++ << endl;
            cout << "Після постфiксного iнкремент (temp++): " << temp << endl;
            cout << "Префiксний декремент (--temp): " << --temp << endl;
            if (temp.getCount() > 0) {
                temp[0] = 999;
                cout << "Змiна нульового елемента через iндексацiю (temp[0] = 999): " << temp << endl;
            }
            break;
        }
        case 7: {
            cout << "--- Демонстрацiя масиву об'єктiв ---" << endl;
            Vector arr[3];
            arr[0].setCount(2); arr[0][0] = 1; arr[0][1] = 2;
            arr[1] = v;

            for (int i = 0; i < 2; i++) {
                cout << "arr[" << i << "] = " << arr[i] << endl;
            }

            cout << "\n--- Розмiр класу ---" << endl;
            cout << "Розмiр Vector (без вирiвнювання): " << sizeof(Vector) << " байт" << endl;
            cout << "Розмiр VectorPacked (з #pragma pack(1)): " << sizeof(VectorPacked) << " байт" << endl;
            break;
        }
        case 0:
            cout << "Роботу завершено." << endl;
            break;
        default:
            cout << "Некоректний вибiр!" << endl;
        }
    } while (choice != 0);

    return 0;
}