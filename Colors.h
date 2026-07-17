#pragma once

class Colors
{
public:
    static Colors* getInstance();

    unsigned int favouriteColors = 0;

    void addColor(unsigned int favoriteColor);
    void removeColor(unsigned int favoriteColor);

private:
    static Colors* instance;

    Colors() = default;

    Colors(const Colors&) = delete;
    Colors& operator=(const Colors&) = delete;
};