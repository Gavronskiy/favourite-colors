#include "colors.h"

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