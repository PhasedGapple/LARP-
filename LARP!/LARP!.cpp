#include <iostream>
#include <string>
#include <thread>
#include <chrono>


int main()
{
    std::cout << "Welcome to LARP,\nthe app where you make your clueless friends think you are a hacker.\n-------------------------------------------------\n";
    std::cout << "LARP! Categorys\n\n"
        "1. Pretend to Hack Friends\n"
        "2. NULLSEC larp\n"
        "3. Fake Virus\n"
        "4. Command Trolls on other computers\n\n\nSwitch to Category Number: ";
    
    system("color 0");

    int option;
    int larpoption;

    if (!(std::cin >> option))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Invalid input! Please enter a number.\n";
        std::this_thread::sleep_for(std::chrono::seconds(2));
        system("cls");
        main();
        return 1;
    }

    if (option == 1)
    {
        system("cls");
        std::cout << "Selected Category 1: Pretend to Hack Friends\n\nLARP! Trolls\n\n"
            "1. Hack a Friend's PSN Account\n"
            "2. Hack a Friend's Fortnite Account\n"
            "3. Find Location and IP through username\n";

        if (!(std::cin >> larpoption))
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            std::cout << "Invalid input! Please attempt again.\n";
            std::this_thread::sleep_for(std::chrono::seconds(2));
            system("cls");
            main();
            return 1;
        }

        if (larpoption == 1)
        {
            system("cls");

            system("color a");
            std::cout << "---------------\n"
                "| MultiHack V3 |\n"
                "---------------\n\n"
                "Enter the PSN Name to hack: ";

            std::string name;

            std::cin >> name;

            system("color 4");

            std::cout << "\nGetting Access";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "Access Granted, hack difficulty: 6/10 - bad user security\n";
            std::cout << "You can now access the account through your phone.\nPress Enter to close MultiHack.";

            std::cin.get();
        }
    }
}