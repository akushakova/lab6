#include <iostream>

using namespace std;

const int N = 50;

void main_menu(); // Головне меню

int input_N(); // Введення кількості елементів масиву
double input_number(); // Введення елементу масиву
void input_array(double in_arr[N], int &n); // Повне введення масиву
void print_array(double in_arr[N], int n); // Повне виведення масиву


// Розрахунок завдання 30 для визначеного масиву
void calc_task_30(double in_arr[N], int n);
// Загальна функція завдання 30
void task_30();

// Розрахунок завдання 83 для визначеного масиву
void calc_task_83(double in_arr[N], int n);
// Загальна функція завдання 83
void task_83();

int main() {
  main_menu();
}

// ----------------------------------
// Головне меню
// ----------------------------------

void main_menu() {
  int n;
  while (n != 0) {
    cout << endl << endl;
    cout << "[      Головне Меню      ]" << endl << endl;
    cout << "[ 1 ] Array30" << endl;
    cout << "[ 2 ] Array83" << endl;
    cout << "[ 0 ] Вихід" << endl << endl;
    cout << "Оберіть пункт меню: ";
    cin >> n;
    switch (n) {
      case 1:
        cout << endl << endl;
        cout << "[         Array30        ]" << endl << endl;
        task_30();
        break;
      case 2:
        cout << endl << endl;
        cout << "[         Array83        ]" << endl << endl;
        task_83();
        break;
      case 0:
        return;
      default:
        cout << endl << endl << "Невірно обрано пункт меню. Спробуйте знову";
        break;
    }
    // Очікування на Enter
    cout << endl << endl << "Натисніть Enter для повернення до головного меню";
    cin.ignore();
    cin.get();
  }
}

// ----------------------------------
// Робота з масивами
// ----------------------------------

// Функція введення кількості елементів
int input_N() {
  int value;
  // Повторюємо запит поки не буде введено вірне значення
  while (true) {
    cout << "Введіть кількість елементів масиву N: ";
    cin >> value;
    // Можливі помилки: стандартна cin.fail(),
    // N знаходиться за заданими межами [2;50]
    if (cin.fail() || value < 2 || value > N) {
      cin.clear();
      cout << "Помилка вводу. N має приймати значення від 2 до 50" << endl;
    } else {
      return value;
    }
  }
}

// Функція введення елементу масиву
double input_number() {
  double value;
  while (true) {
    cout << "Введіть елемент масиву: ";
    cin >> value;
    if (cin.fail()) {
      cin.clear();
      cout << "Помилка вводу" << endl;
    } else {
      return value;
    }
  }
}

// Функція введення елементів масиву
void input_array(double in_arr[N], int &n) {
  n = input_N(); // Зчитуємо кількість елементів
  for (int i = 0; i < n; i++) {
    in_arr[i] = input_number(); // Циклічно зчитуємо кожен елемент
  }
}

// Функція виведення елементів масиву
void print_array(double in_arr[N], int n) {
  cout << "Елементи масиву:\n\t";
  for (int i = 0; i < n; i++) {
    cout << in_arr[i] << "\t"; // Циклічно виводимо кожен елемент
  }
  cout << endl;
}

// ----------------------------------
// Array30
// ----------------------------------

// Розрахунок завдання 30 для визначеного масиву
void calc_task_30(double in_arr[N], int n) {
  int count = 0; // Лічильник відповідних елементів
  cout << "Елементи, більші за свого правого сусіда:\n\t";
  for (int i = 0; i < n - 1; i++) {
    // Якщо поточний елемент більший за наступний,
    // виводимо елемент та індекс і збільшуємо лічильник
    if (in_arr[i] > in_arr[i+1]) {
      count++;
      cout << in_arr[i] << "[#" << i+1 << "]\t";
    }
  }
  // Виводимо кількість елементів
  cout << endl << "Кількість елементів: " << count;
}

// Загальна функція завдання 30
void task_30() {
  // Визначення змінних
  double in_arr[N];
  int n;
  input_array(in_arr, n); // Зчитуємо масив
  print_array(in_arr, n); // Виводимо масив
  calc_task_30(in_arr, n); // Виконуємо розрахунки
}

// ----------------------------------
// Array83
// ----------------------------------

// Розрахунок завдання 83 для визначеного масиву
void calc_task_83(double in_arr[N], int n) {
  double last = in_arr[n - 1]; // Зберігаємо останній елемент
  // Циклічно замінюємо поточний елемент на попередній
  // Заміна починається з кінця масиву
  for (int i = n - 1; i > 0; i--) {
    in_arr[i] = in_arr[i-1];
  }
  // Так як цикл не оновлює перший елемент,
  // оновлюємо його вручну
  in_arr[0] = last;
  // Виводимо результат
  print_array(in_arr, n);
}

// Загальна функція завдання 83
void task_83() {
  // Визначення змінних
  double in_arr[N];
  int n;
  input_array(in_arr, n); // Вводимо масив
  calc_task_83(in_arr, n); // Проводимо розрахунки
}

