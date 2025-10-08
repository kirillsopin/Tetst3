#include "Shop.h"

int main() {
    Shop store;

    Overcoat o1("CoatClassic", "Men", 50, 120.5);
    Overcoat o2("JacketLight", "Women", 42, 85.0);
    Overcoat o3("KidsCoat", "Child", 30, 65.0);

    store.addItem(o1);
    store.addItem(o2);
    store.addItem(o3);

    store.showAll();

    cout << "\n--- Increasing size of item 1 ---\n";
    store.increaseSize(1);

    cout << "\n--- Sorting by price ---\n";
    store.sortByPrice();
    store.showAll();

    cout << "\n--- Finding by type: Women ---\n";
    store.findByType("Women");

    cout << "\n--- Removing item with ID 2 ---\n";
    store.removeItem(2);
    store.showAll();

    return 0;
}

