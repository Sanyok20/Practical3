#include <iostream>
#include <windows.h>
using namespace std;


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int num;
    int i = 0;
    cout << "Введіть число : ";
    cin >> num;
    while (i < num)
    {
        cout << i << "\n";
        i++;
    }
    cout << "--\n";
    int temp;
    int start, finish;
    cout << "Введіть початок діапазону : ";
    cin >> start;
    cout << "Введіть кінець діапазону : ";
    cin >> finish;
    if (start > finish)
    {
        temp = start;
        start = finish;
        finish = temp;
    }
    cout << "Всі парні числа з діапазону : ";
    i = start;
    while (i <= finish)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
        }
        i++;
    }
    cout << "\nВсі непарні числа з діапазону : ";
    i = start;
    while (i <= finish)
    {
        if (i % 2 != 0)
        {
            cout << i << " ";
        }
        i++;
    }
    cout << "\nВсі числа з діапазону кратні семи : ";
    i = start;
    while (i <= finish)
    {
        if (i % 7 == 0)
        {
            cout <<  i << " ";
        }
        i++;
    }
    cout << "\n";
    cout << "-------------------------------------\n";
    int change;
    int a, b;
    cout << "Введіть початок діапазону : ";
    cin >> a;
    cout << "Введіть кінець діапазону : ";
    cin >> b;
    int sum = 0;
    if (a > b)
    {
        change = a;
        a = b;
        b = change;
    }
    int number = a;
    while (number <= b)
    {
        sum += number;
        number++;
    }
    cout << "Сума всіх чисел діапазону = " << sum << "\n";
    cout << "------------------------------\n";
    int nums;
    int sum_of_nums = 0;
    while (true)
    {
        cout << "Введіть число : ";
        cin >> nums;
        if (nums == 0)
        {
            break;
        }
        sum_of_nums += nums;
    }
    cout << "Сума чисел = " << sum_of_nums << "\n";
    cout << "---------------\n";
    srand(time(0));
    int random = 1 + rand() % 500;
    int entered_num;
    cout << "Спробуй вгадати число від 1 до 500, якщо набридне вгадувати введи нуль: ";
    cin >> entered_num;
    int count = 1;
    while (entered_num != random)
    {
        if (entered_num == 0)
        {
            cout << "Гру завершено" << "\n";
            break;
        }
        if (entered_num > random)
        {
            cout << "Твоє число більше за задумане\n";
            cout << "Спробуй знову : ";
        }
        if (entered_num < random) {
            cout << "Твоє число менше за задумане\n";
            cout << "Спробуй знову : ";
        }
        count++;
        cin >> entered_num;
    }
    if (entered_num == random)
    {
        cout << "Число вгадане за " << count << " спроби" << "\n";
    }
    cout << "------------------------\n";
    int choose;
    double USD = 41.4939;
    double EUR = 48.7118;
    double PLN = 11.4248;
    double amount;

    cout << "Привіт це програма конвертер валют\n";
    while (true)
    {
        cout << "Щоб перевести гривні в долари введи - 1\n";
        cout << "Щоб перевести гривні в євро введи - 2\n";
        cout << "Щоб перевести гривні в злотий введи - 3\n";
        cout << "Для виходу з програми введіть 0\n";
        cout << "Операція : ";
        cin >> choose;
        if (choose == 0)
        {
            cout << "Програму завершено\n";
            break;
        }
        cout << "Введіть суму в гривнях : ";
        cin >> amount;
        switch (choose)
        {
        case 1:
            cout << amount << " грн = " << amount / USD << " доларів" << "\n";
            break;
        case 2:
            cout << amount << " грн = " << amount / EUR << " євро" << "\n";
            break;
        case 3:
            cout << amount << " грн = " << amount / PLN << " злотих" << "\n";
            break;
        default:
            cout << "Некоректна операція";
        }
    }
    cout << "------------------\n";
}

