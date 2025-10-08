#include "Shop.h"
#include <algorithm>
#include <iostream>
using namespace std;

void Shop::addItem(const Overcoat& o) {
    items.push_back(o);
    cout << "Item added successfully!\n";
}

void Shop::removeItem(int id) {
    bool found = false;
    for (auto it = items.begin(); it != items.end(); ) {
        if (it->getId() == id) {
            it = items.erase(it);
            found = true;
        }
        else {
            ++it;
        }
    }

    if (found) {
        cout << "Item removed!\n";
    }
    else {
        cout << "Item not found!\n";
    }
}

void Shop::increaseSize(int id) {
    bool found = false;
    for (auto& o : items) {
        if (o.getId() == id) {
            ++o;
            cout << "Size increased for item ID " << id << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Item not found!\n";
    }
}

void Shop::decreaseSize(int id) {
    bool found = false;
    for (auto& o : items) {
        if (o.getId() == id) {
            --o;
            cout << "Size decreased for item ID " << id << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Item not found!\n";
    }
}

void Shop::findByType(const string& type) {
    cout << "Items with type: " << type << endl;
    for (const auto& o : items) {
        if (o.getType() == type) {
            cout << o << endl;
        }
    }
}

void Shop::sortByPrice() {
    sort(items.begin(), items.end(), [](const Overcoat& a, const Overcoat& b) {
        return a.getPrice() < b.getPrice();
        });
    cout << "Items sorted by price!\n";
}

void Shop::showAll() {
    if (items.empty()) {
        cout << "Shop is empty!\n";
        return;
    }
    cout << "\n=== All items ===\n";
    for (const auto& o : items) {
        cout << o << endl;
    }
}
