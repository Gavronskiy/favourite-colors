#include "colors.h"

Colors* Colors::instance = nullptr;

Colors* Colors::getInstance()
{
    if (instance == nullptr)
    {
        instance = new Colors();
    }

    return instance;
}

void Colors::addColor(unsigned int favoriteColor)
{
    unsigned int processing = 1;
    processing = processing << favoriteColor;

    favouriteColors = favouriteColors | processing;
}

void Colors::removeColor(unsigned int favoriteColor)
{
    unsigned int processing = 1;
    processing = processing << favoriteColor;
    processing = ~processing;

    favouriteColors = favouriteColors & processing;
}