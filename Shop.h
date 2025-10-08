#pragma once
#include "Overcoat.h"
#include <vector>

class Shop {
private:
    vector<Overcoat> items;

public:
    void addItem(const Overcoat& o);
    void removeItem(int id);
    void increaseSize(int id);
    void decreaseSize(int id);
    void findByType(const string& type);
    void sortByPrice();
    void showAll();
};


