#include <windows.h>
#include <iostream>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");



    int menCount;
    int barbersCount;
    int countClientsForOneBarberInMonth = 30 * 8;

    std::cout << "Сколько мужчин проживает в городе: ";
    std::cin >> menCount;
    std::cout << "Сколько барберов уже работает в городе: ";
    std::cin >> barbersCount;

    int countClientsForAllBarbersInMonth = barbersCount * countClientsForOneBarberInMonth;

    if (countClientsForAllBarbersInMonth >= menCount) {
        std::cout << "Барберов хватает";
    }

    else {
        int countNotServicedMen = menCount - countClientsForAllBarbersInMonth;
        int countNedeedBarbers = (countNotServicedMen) / (countClientsForOneBarberInMonth);

        if (countNotServicedMen % countClientsForOneBarberInMonth != 0) {
            countNedeedBarbers += 1;
        }

        std::cout << "Нужно " << countNedeedBarbers << " барберов";
    }
}
