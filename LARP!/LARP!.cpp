#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <limits>
#include <cstdlib>
#include <random>

#define NOMINMAX
#include <windows.h>


// the only vibecoded function
std::string generateCode() {
    const std::string chars = "ABCDEFGHJKLMNPQRSTUVWXYZ23456789";
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0, chars.size() - 1);

    std::string code;
    for (int i = 0; i < 15; i++) {
        if (i > 0 && i % 5 == 0)
            code += '-';

        code += chars[dist(gen)];
    }
    return code;
}


int main()
{
    std::cout << "Welcome to LARP!,\nthe app where you make your clueless friends think you are a hacker.\n-------------------------------------------------\n";
    std::cout << "LARP! Categorys\n\n"
        "1. Pretend to Hack Friends\n"
        "2. NULLSEC larp\n"
        "3. Fake Tools\n"
        "4. Command Trolls on other computers\n"
        "\n\n\nSwitch to Category Number : ";
    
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
            "3. Pretend to find Location and IP through username\n";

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
            std::cout << "You can now access the account through your dashboard.\nPress Enter to close MultiHack.";

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 2)
        {
            system("cls");

            system("color a");
            std::cout << "---------------\n"
                "| MultiHack V3 |\n"
                "---------------\n\n"
                "Enter the username to hack: ";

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

            std::cout << "Access Granted, hack difficulty: 4/10 - Fortnite has a weak backend\n";
            std::cout << "Made second login credentials, you can see them in your emails.\nPress Enter to close MultiHack.";

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 3)
        {
            system("cls");

            system("color a");
            std::cout << "---------------\n"
                "| MultiHack V3 |\n"
                "---------------\n\n"
                "Enter the username to hack: ";

            std::string name;

            std::cin >> name;

            system("color 4");

            std::cout << "\nLooking for leaked osint databases";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "Found info, leak quality: 8.5/10 - User has been breached many times\n";
            std::cout << "Submitted the info to doxbin - the most famous dox library.\nLeaked Info: 22 Passwords, Full Name, Address, IP Address\n\nSuccessfully filed a police report under his information\n\nPress Enter to close MultiHack.";


            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
    }





    if (option == 2)
    {
        system("cls");
        std::cout << "Selected Category 2: NULLSEC larp\n\nLARP! Trolls\n\n"
            "1. Act like other nullsec larpers - green dir /s on C drive\n"
            "2. Fake Arch Linux Neofetch\n"
            "3. Fake DDoS\n"
            "4. Matrix Glitch\n";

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
            system("cd C:/ && dir /s");

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }

        if (larpoption == 2)
        {
            system("cls");

            std::cout << "\n\033[36m"
                << "                   -`                  "
                << "\033[0m" << "nulls3c@archlinux\n"

                << "\033[36m"
                << "                  .o+`                 "
                << "\033[0m" << "----------------\n"

                << "\033[36m"
                << "                 `ooo/                 "
                << "\033[0m" << "OS: Arch Linux x86_64\n"

                << "\033[36m"
                << "                `+oooo:                "
                << "\033[0m" << "Host: NULL\n"

                << "\033[36m"
                << "               `+oooooo:               "
                << "\033[0m" << "Kernel: Linux 6.12.1\n"

                << "\033[36m"
                << "               -+oooooo+:              "
                << "\033[0m" << "Uptime: 2 hours\n"

                << "\033[36m"
                << "             `/:-:++oooo+:             "
                << "\033[0m" << "Packages: 1240 (pacman)\n"

                << "\033[36m"
                << "            `/++++/+++++++:            "
                << "\033[0m" << "Shell: bash\n"

                << "\033[36m"
                << "           `/++++++++++++++:           "
                << "\033[0m" << "Resolution: 1920x1080\n"

                << "\033[36m"
                << "          `/+++ooooooooooooo/`         "
                << "\033[0m" << "DE: KDE Plasma\n"

                << "\033[36m"
                << "         ./ooosssso++osssssso+`        "
                << "\033[0m" << "WM: KWin\n"

                << "\033[36m"
                << "        .oossssso-````/osssso+`        "
                << "\033[0m" << "CPU: Ryzen 7 7800X3D\n"

                << "\033[36m"
                << "       -osssssso.      :ssssssso.      "
                << "\033[0m" << "GPU: RTX 5090\n"

                << "\033[36m"
                << "      :osssssss/        osssso+++.     "
                << "\033[0m" << "Memory: 23GiB / 64GiB\n"

                << "\033[36m"
                << "     /ossssssss/        +ssssooo/-      "
                << "\033[0m" << "\n"

                << "\033[36m"
                << "   `/ossssso+/:-        -:/+osssso+-    "
                << "\033[0m" << "\n"

                << "\033[36m"
                << "  `+sso+:-                 `.-/+oso:    "
                << "\033[0m" << "\n"

                << "\033[36m"
                << " `++:.                           `-/+/  "
                << "\033[0m" << "\n"

                << "\033[36m"
                << " .`                                 `/   "
                << "\033[0m" << "\n";

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 3)
        {
            system("cls");

            system("color a");
            std::cout << "----------------\n"
                "| NullDDoS V2.1 |\n"
                "----------------\n\n"
                "Enter the IP to DDoS: ";

            std::string name;

            std::cin >> name;

            system("color 1");

            std::cout << "\nRunning botnet";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "Found info, leak quality: 8.5/10 - User has been breached many times\n";
            std::cout << "DDoS is running. You may close this app, DDoS will finish in 5 minutes.\n\nPress Enter to close NullDDoS.";


            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 4)
        {
            system("cls");

            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

            std::random_device rd;
            std::mt19937 gen(rd());
            std::uniform_int_distribution<> chars(33, 126);
            std::uniform_int_distribution<> glitch(0, 10);

            system("cls");
            SetConsoleTextAttribute(hConsole, 10);

            for (int i = 0; i < 300; i++)
            {
                for (int j = 0; i < 300; j++)
                {
                    if (glitch(gen) == 0)
                        SetConsoleTextAttribute(hConsole, 12);
                    else
                        SetConsoleTextAttribute(hConsole, 10);

                    std::cout << (char)chars(gen);
                }

                std::cout << '\n';
                std::this_thread::sleep_for(std::chrono::milliseconds(30));
            }

            SetConsoleTextAttribute(hConsole, 7);
            system("cls");

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
    }

    if (option == 3)
    {
        system("cls");
        std::cout << "Selected Category 3: Fake Tools\n\nLARP! Trolls\n\n"
            "1. Fake Steam Giftcard generator\n"
            "2. Fake TikTok Verify Tool\n"
            "3. Fake SnapChat+ Generator\n";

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
            std::cout << "----------------\n"
                "| SteamGen V2.1 |\n"
                "----------------\n\n"
                "Enter the amount of USD the giftcard should have: ";

            std::string name;

            std::cin >> name;

            system("color 1");

            std::cout << "\nAccessing Payment Provider and fullfilling payment";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "Successfully fullfilled payment. We received the giftcard.\n";
            std::cout << "Generated Code: " << generateCode() << "\n\nPress Enter to close SteamGen.";


            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 2)
        {
            system("cls");

            system("color a");
            std::cout << "----------------\n"
                "| T1KT0KVV V2.1 |\n"
                "----------------\n\n"
                "Enter the @handle to verify: ";

            std::string name;

            std::cin >> name;

            system("color 1");

            std::cout << "\nVerifying using CS2952 permission vulnerability";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "\n";
            std::cout << "Successfully verified user!\n\nPress Enter to close T1KT0KVV.";


            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 3)
        {
            system("cls");

            system("color a");
            std::cout << "----------------\n"
                "| SN4PG3N+ V1.1 |\n"
                "----------------\n\n"
                "Enter the username to verify: ";

            std::string name;

            std::cin >> name;

            system("color 1");

            std::cout << "\nVerifying using CS7232 permission vulnerability";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "\n";
            std::cout << "Successfully verified user!\n\nPress Enter to close T1KT0KVV.";


            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
    }

    if (option == 4)
    {
        system("cls");
        std::cout << "Selected Category 3: Command Trolls on other computers\n\nLARP! Trolls\n\n"
            "1. Albanian Virus Popup - CMD      command\n"
            "2. RickRoll             - CMD curl command\n"
            "3. Spawn 100 Notepads   - CMD      command\n";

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
            std::cout << "echo X=MsgBox(\"Hi, I am an albanian virus but because of poor technology in my country unfortunately I am not able to harm your computer. Please be so kind to delete one of your important files yourself and then forward me other users. Many thanks for your cooperation! Best regards, Albanian virus\",3+16,\"Virus Alert\") > \"%TEMP%\\albanian.vbs\" & wscript.exe \"%TEMP%\\albanian.vbs\"\n";
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 2)
        {
            system("cls");

            system("color a");
            std::cout << "curl ascii.live/can-you-hear-me\n";

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
        else if (larpoption == 3)
        {
            system("cls");

            system("color a");
            std::cout << "for /l %i in (1,1,100) do start notepad\n";

            std::string name;

            std::cin >> name;

            system("color 1");

            std::cout << "\nVerifying using CS7232 permission vulnerability";

            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".";
            std::this_thread::sleep_for(std::chrono::seconds(1));
            std::cout << ".\n";
            std::this_thread::sleep_for(std::chrono::seconds(1));

            std::cout << "\n";
            std::cout << "Successfully verified user!\n\nPress Enter to close T1KT0KVV.";


            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
    }
    else if (option > 4)
    {
        std::cout << "\n\n\nInvalid Option!\n";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cin.get();
        main();
    }
}