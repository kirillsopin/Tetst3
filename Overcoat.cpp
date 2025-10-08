#include "Overcoat.h"

int Overcoat::counter = 1;

Overcoat::Overcoat() : name("Unknown"), type("Unisex"), size(0), price(0.0) {
    id = counter++;
}
Overcoat::Overcoat(string name, string type, int size, double price)
    : name(name), type(type), price(price) {
    setSize(size);
    id = counter++;
}
void Overcoat::setName(const string& n) { name = n; }
void Overcoat::setType(const string& t) { type = t; }
void Overcoat::setSize(int s) {
    if (s % 2 != 0) s++;
    size = s;
}
void Overcoat::setPrice(double p) { price = p; }
string Overcoat::getName() const { return name; }
string Overcoat::getType() const { return type; }
int Overcoat::getSize() const { return size; }
double Overcoat::getPrice() const { return price; }
int Overcoat::getId() const { return id; }
bool Overcoat::operator==(const Overcoat& other) const { return type == other.type; }
bool Overcoat::operator!=(const Overcoat& other) const { return !(*this == other); }
bool Overcoat::operator>(const Overcoat& other) const { return price > other.price; }
bool Overcoat::operator>=(const Overcoat& other) const { return price >= other.price; }
bool Overcoat::operator<(const Overcoat& other) const { return price < other.price; }
bool Overcoat::operator<=(const Overcoat& other) const { return price <= other.price; }

Overcoat& Overcoat::operator++() {
    size += 2;
    return *this;
}
Overcoat& Overcoat::operator--() {
    if (size > 2) size -= 2;
    return *this;
}
Overcoat Overcoat::operator++(int) {
    Overcoat temp = *this;
    size += 2;
    return temp;
}
Overcoat Overcoat::operator--(int) {
    Overcoat temp = *this;
    if (size > 2) size -= 2;
    return temp;
}
ostream& operator<<(ostream& os, const Overcoat& obj) {
    os << "ID: " << obj.id
        << " | Name: " << obj.name
        << " | Type: " << obj.type
        << " | Size: " << obj.size
        << " | Price: $" << obj.price;
    return os;
}
istream& operator>>(istream& is, Overcoat& obj) {
    cout << "Enter name: ";
    is >> obj.name;
    cout << "Enter type (Men/Women/Child): ";
    is >> obj.type;
    cout << "Enter size: ";
    int s;
    is >> s;
    obj.setSize(s);
    cout << "Enter price: ";
    is >> obj.price;
    return is;
}
