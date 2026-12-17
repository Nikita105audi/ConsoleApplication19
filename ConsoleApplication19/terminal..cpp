#include <iostream>

int main() {
    std::cout << "=== Cinema Terminal ===" << std::endl;
    const int PIN = 2026;
    bool entered = false;

    for (int attempt = 1; attempt <= 3; attempt = attempt + 1)
    {
        std::cout << "PIN-code (popitka " << attempt << " iz 3): ";
        int pin;
        std::cin >> pin;

        if (pin == PIN)
        {
            entered = true;
            break;
        }
        std::cout << "Error." << std::endl;
    }

    if (!entered)
    {
        std::cout << "Попытки кончились. Касса заблокирована." << std::endl;
        return 0;
    }
    std::cout << "Доступ открыт. Начинаем смену." << std::endl;

    int total = 0; // session revenue, RUB
    int sold = 0; // seats sold
    bool work = true; // continue shift

    do {
        std::cout << std::endl;
        std::cout << "1 - sell ticket" << std::endl;
        std::cout << "2 - hall layout" << std::endl;
        std::cout << "3 - session summary" << std::endl;
        std::cout << "0 - exit" << std::endl;
        std::cout << "Command: ";
        int cmd;
        std::cin >> cmd;

        switch (cmd) {
        case 1: 
        {
            // --- "price" module: ticket type and price ---
            int kind;
            do {
                std::cout << "Ticket types: 1 - morning (200 RUB), ";
                std::cout << "2 - daytime (350 RUB), 3 - evening (450 RUB): ";
                std::cin >> kind;
            } while (kind < 1 || kind > 3);

            int price = 0;
            if (kind == 1) price = 200;
            if (kind == 2) price = 350;
            if (kind == 3) price = 450;

            total = total + price;
            sold = sold + 1;
            std::cout << "Seat sold: " << price << " RUB" << std::endl;
            break;
        }
        case 2:
        {
            // --- модуль «сетка»: план зала 5 рядов x 8 мест ---
            for (int row = 1; row <= 5; row = row + 1)
            {
                std::cout << "Ряд " << row << ": ";
                for (int seat = 1; seat <= 8; seat = seat + 1)
                {
                    std::cout << "О ";
                }
                std::cout << std::endl;
            }
            break;
        }

        case 3:
            std::cout << "Продано мест: " << sold << ", выручка: "
                << total << " руб." << std::endl;

            break;
        case 0:
            work = false;
            break;
        default:
            std::cout << "Unknown command" << std::endl;
            break;
        }
    } while (work);

    std::cout << "Shift closed. See you!" << std::endl;
    return 0;

}
