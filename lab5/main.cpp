#include <iostream>
#include <cmath>
using namespace std;
void task1();
void task2();
void task3();
int main(){
	int menu;
    // Введення номера завдання
    cout << "Select task. (1-3)\n";
    cin >> menu;
    if (cin){
    switch(menu) {
    case 1: task1(); break; // Виклик завдання геом10
   	case 2: task2(); break; // Виклик завдання табл2_25
    case 3: task3(); break; // Виклик завдання табл3_12
    // Повідомлення про неправильний номер завдання
    default: cout << "Wrong input! (Only 1-3)\n";}
    }
    else {
        cout << "Wrong input!";}
	return 0;
}
void task1() {
    // Оголошення змінних
    int n, count = 0;
    double a, x, y;
    double r, eps = 1e-9;

    // Введення даних
    cout << "Введіть сторону квадрата a: ";
    cin >> a;

    cout << "Введіть кількість точок n: ";
    cin >> n;

    // Перевірка введених даних
    if (a <= 0 || n <= 0) {
        cout << "Некоректні дані!";
        return;
    }

    // Ініціалізація радіуса кола
    r = a / 2;

    // Підрахунок точок
    for (int i = 1; i <= n; i++) {
        cout << "Введіть координати x та y: ";
        cin >> x >> y;

        // Перевірка належності точки квадрату
        if (x >= -a / 2 - eps && x <= a / 2 + eps &&
            y >= -a - eps && y <= eps) {

            // Перевірка належності коричневій області
            if (x * (y + a / 2) >= -eps &&
                x * x + (y + a / 2) * (y + a / 2)
                >= r * r - eps) {

                count++;}
        }
    }

    // Виведення результату
    cout << "Кількість точок у коричневій області: " << count;
}

void task2() {
    // Оголошення змінних
    int n;
    double x, sum, term, a, result;
    const double PI = 3.14159265358979323846;
    cout << "Введіть x та n: ";
    cin >> x >> n;

    if (x < 0 || n < 0) {
        cout << "Помилка: x та n мають бути невід'ємними." << endl;
        return;}

    // k = 0
    a = -PI / 2.0 + sqrt(x);
    term = 1.0;
    sum = term;

    for (int k = 1; k <= n; k++) {
        term *= (-a * a) / ((2.0 * k) * (2.0 * k - 1.0));
        sum += term;

        // Варіант непарний — кожен 4-й елемент (k = 3 це 4-й за рахунком)
        if ((k + 1) % 4 == 0) {
            cout << term << endl;}
    }

    result = -0.5 + pow(sum, x);
    cout << result << endl;
}

void task3() {
    // Оголошення змінних
    double e, g, u, sum = 0.0, fact = 1.0, exp_n = 1.0;
    const double E_CONST = exp(1.0);
    int n = 0;

    // Введення e (напр. 1e-6) та g (напр. 1e4)
	cout << "Введіть e та g: ";
    cin >> e >> g;

    do {
        n++;
        fact *= n;
        exp_n *= E_CONST;
        u = (fact * exp_n) / pow(n, sqrt(n));
        sum += u;
    } while (fabs(u) >= e && fabs(u) <= g);

    if (fabs(u) < e) {
        cout << "Ряд збіжний" << endl;
    } else {
        cout << "Ряд розбіжний" << endl;
    }

    cout << "Сума: " << sum << endl;
    cout << "Ітерацій: " << n << endl;
}
