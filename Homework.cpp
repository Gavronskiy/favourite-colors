#include <iostream>
#include "colors.h"
#include "menu.h"

int main()
{
    Colors* colors = Colors::getInstance();

    while (true)
    {
        printMainMenu();

        int input = 0;
        std::cin >> input;

        switch (input)
        {
        case 1:
        {
            pritntAddColorMenu();

            unsigned int favoriteColor = 0;
            std::cin >> favoriteColor;

            colors->addColor(favoriteColor);

            break;
        }

        case 2:
        {
            printRemoveColorMenu();

            unsigned int favoriteColor = 0;
            std::cin >> favoriteColor;

            colors->removeColor(favoriteColor);

            break;
        }

        case 3:
        {
            std::cout << "Favorite colours:\n";

            for (int index = 0; index <= 12; index++)
            {
                unsigned int processing = 1;
                processing = processing << index;

                if ((colors->favouriteColors & processing) > 0)
                {
                    if (index == 0) std::cout << "Red\n";
                    if (index == 1) std::cout << "Blue\n";
                    if (index == 2) std::cout << "Green\n";
                    if (index == 3) std::cout << "Yellow\n";
                    if (index == 4) std::cout << "Purple\n";
                    if (index == 5) std::cout << "Cyan\n";
                    if (index == 6) std::cout << "White\n";
                    if (index == 7) std::cout << "Black\n";
                    if (index == 8) std::cout << "Orange\n";
                    if (index == 9) std::cout << "Beige\n";
                    if (index == 10) std::cout << "Pink\n";
                    if (index == 11) std::cout << "Lime\n";
                    if (index == 12) std::cout << "Gray\n";
                }
            }

            break;
        }

        case 4:
        {
            return 0;
        }
        }
    }
}