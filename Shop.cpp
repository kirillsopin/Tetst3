#include "Shop.h"
#include <algorithm>

void Shop::addItem(const Overcoat& o) {
    items.push_back(o);
    cout << "Item added successfully!\n";
}

void Shop::removeItem(int id) {
    auto it = remove_if(items.begin(), items.end(), [id](const Overcoat& o) {
        return o.getId() == id;
        });
    if (it != items.end()) {
        items.erase(it, items.end());
        cout << "Item removed!\n";
    }
    else {
        cout << "Item not found!\n";
    }
}

void Shop::increaseSize(int id) {
    for (auto& o : items) {
        if (o.getId() == id) {
            ++o;
            cout << "Size increased for item ID " << id << endl;
            return;
        }
    }
    cout << "Item not found!\n";
}

void Shop::decreaseSize(int id) {
    for (auto& o : items) {
        if (o.getId() == id) {
            --o;
            cout << "Size decreased for item ID " << id << endl;
            return;
        }
    }
    cout << "Item not found!\n";
}

void Shop::findByType(const string& type) {
    cout << "Items with type: " << type << endl;
    for (const auto& o : items) {
        if (o.getType() == type)
            cout << o << endl;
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

