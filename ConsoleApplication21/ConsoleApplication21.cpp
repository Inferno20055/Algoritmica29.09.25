
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    setlocale(LC_ALL,"Ru");
   /* int a;
    int b;
    int c;
    cout << "Введите минимальное часов сна (А), норма часов (b),сколько спите(c):"<<endl;
    cin >> a;
    cin >> b;
    cin >> c;
    if (c < a)
    {
        cout << "недосып"<<endl;
    }
    else if (c > b)
    {
        cout << "Пересып"<<endl;
    }
    else
    {
        cout << "Это нормально"<<endl;
    }*/
    //zadanie 2
    /*int n;
    cout << "Введите год";
    cin >> n;
    if ((n % 400 == 0) || (n % 4 == 0 && n % 100 != 0))
    {
        cout << "Високосный";
    }
    else
    {
        cout << "Обычный";
    }*/
    //zadanie 3
    /*int n;
    cin >> n;

    bool in_interval = (n > -15 && n <= 12) ||
        (n > 14 && n < 17) ||
        (n >= 19);

    if (in_interval) {
        cout << "True";
    }
    else {
        cout << "False";
    }*/
    //zadanie 4
    /*int a;
    int b;
    char ch;
    cout << "Введите два числа для вычисления:" << endl;
    cin >> a;
    cin >> b;
    cout << "Выбирите операцию для выполнения решения:" << endl;
    cout << "+" << endl;
    cout << "-" <<endl;
    cout << "/"<<endl;
    cout << "*"<<endl;
    cout << "mod(m)"<<endl;
    cout << "pow(p)" <<endl;
    cout << "div(d)"<<endl;
    cin >> ch;
    switch (ch) {
    case '+':
        cout << "Ответ сложения: " << a + b<<endl;
        break;
    case '-':
        cout << "Ответ вычитания: " << a - b << endl;
        break;
    case '/':
        if (a==0||b==0)
        {     
            cout << "на 0 делить нельзя";
        }
        else
        {
            cout << "Ответ деления: " << a / b << endl;
        }
        break;
    case '*':
        cout << "Ответ умножения: " << a * b << endl;
        break;
    case 'm':
        cout << "Ответ остаток от деления: " << a % b << endl;
        break;
    case 'p':
        cout << "Ответ возведения в степень: " << pow(a,b)<< endl;
        break;
    case'd':
        if (b != 0)
            cout << "Ответ div: " << a / b << endl;
        else
            cout << "Ошибка: деление на ноль" << endl;
        break;
    }*/
    //zadanie 5
    /*int type;
    cin >> type;
    cout << "Введите число от 1 до 3: " << endl;
    cout << "прямоугольник 1" << endl;
    cout << "круг 2" << endl;
    cout << "треугольник 3" << endl;
    if (type == 1) {

        double a, b;
        cin >> a >> b;
        cout << a * b << endl;
    }
    else if (type == 2) {
        double r;
        cin >> r;
        cout << 3.14 * r * r << endl;
    }
    else if (type == 3) {
        double a, b, c;
        cin >> a >> b >> c;
        double p = (a + b + c) / 2.0;
        double s = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << s << endl;
    }*/
    //zadanie 6
   /* cout << "Введите 3 числа:" << endl;
    int a ;
    int b;
    int c;
    cin >> a;
    cin >> b;
    cin >> c;
    int max = a;
    if (b>max)
    {
        max = b;
    }
    if (c>max)
    {
        max = c;
    }
    int min = a;
    if (b<min)
    {
        min = b;
    }
    if (c<min)
    {
        min = c;
    }
    int mid = a + b + c - max - min;
    cout <<"Максимальное: " << max <<"," << "Минимальное: " << min <<"," << "Среднее: " << mid << endl;*/
    //zadanie7
    /*cout << "Введите число: "<<endl;
    int n;
    cin >> n;

    int last_two = n % 100;
    int last = n % 10;

    cout << n << " ";

    if (last_two >= 11 && last_two <= 14) {
        cout << "программистов" << endl;
    }
    else {
        if (last == 1) {
            cout << "программист" << endl;
        }
        else if (last >= 2 && last <= 4) {
            cout << "программиста" << endl;
        }
        else {
            cout << "программистов" << endl;
        }
    }*/
    //циклы 
    //задание 1
   /* int sum = 0;
    int num;

    while (true) {
        cin >> num;
        if (num == 0) {
            break;
        }
        sum += num;
    }

    cout << sum << endl;*/
    //zadanie 2
    /*int a, b;
    cin >> a >> b;

    int x = a;
    int y = b;
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    int gcd = x;

    int lcm = (a / gcd) * b;

    cout << lcm << endl;*/
    //zadanie 3
    /*int n;
    cin >> n;
    while (cin >> n) {
        if (n < 10) {
            cout << "вводите числа дальше" << endl;
            continue;
        }
        if (n > 100) {
            cout << "А всё гг вп" << endl;
            break;
        }
        cout << n << "\n";
    }*/
    //zadanie 4
    //int a, b, c, d;
    //cin >> a >> b >> c >> d;

    //cout << "\t";
    //for (int j = c; j <= d; ++j) {
    //    cout << j << "\t";
    //}
    //cout << "\n";

    //for (int i = a; i <= b; ++i) {
    //    cout << i << "\t";  
    //    for (int j = c; j <= d; ++j) {
    //        cout << i * j << "\t";
    //    }
    //    cout << "\n";
    //}
    //zadnie 5
    int a, b;
    cin >> a >> b;

    double sum = 0;
    int count = 0;

    for (int i = a; i <= b; ++i) {
        if (i % 3 == 0) {
            sum += i;
            ++count;
        }
    }

    double average = sum / count;
    cout << average << endl;
    return 0;
}
