#include "Shop.h"
#include <algorithm>
#include <iostream>
using namespace std;

void Shop::addItem(const Overcoat& o) {
    items.push_back(o);
    cout << "Item added successfully!\n";
}

void Shop::removeItem(int id) {
    auto originalSize = items.size();
    items.erase(
        remove_if(items.begin(), items.end(), [id](const Overcoat& o) { return o.getId() == id; }),
        items.end()
    );

    if (items.size() < originalSize) {
        cout << "Item removed!\n";
    }
    else {
        cout << "Item not found!\n";
    }
}

void Shop::increaseSize(int id) {
    auto it = find_if(items.begin(), items.end(), [id](Overcoat& o) { return o.getId() == id; });
    if (it != items.end()) {
        ++(*it);
        cout << "Size increased for item ID " << id << endl;
    }
    else {
        cout << "Item not found!\n";
    }
}

void Shop::decreaseSize(int id) {
    auto it = find_if(items.begin(), items.end(), [id](Overcoat& o) { return o.getId() == id; });
    if (it != items.end()) {
        --(*it);
        cout << "Size decreased for item ID " << id << endl;
    }
    else {
        cout << "Item not found!\n";
    }
}

void Shop::findByType(const string& type) {
    cout << "Items with type: " << type << endl;
    for_each(items.begin(), items.end(), [&type](const Overcoat& o) {
        if (o.getType() == type) cout << o << endl;
        });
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
    for_each(items.begin(), items.end(), [](const Overcoat& o) { cout << o << endl; });
}

