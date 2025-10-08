#pragma once
#include <iostream>
#include <string>
using namespace std;

class Overcoat {
private:
    string name;
    string type;
    int size;
    double price;
    int id;
    static int counter;

public:
    Overcoat();
    Overcoat(string name, string type, int size, double price);

    void setName(const string& n);
    void setType(const string& t);
    void setSize(int s);
    void setPrice(double p);

    string getName() const;
    string getType() const;
    int getSize() const;
    double getPrice() const;
    int getId() const;

    bool operator==(const Overcoat& other) const;
    bool operator!=(const Overcoat& other) const;
    bool operator>(const Overcoat& other) const;
    bool operator>=(const Overcoat& other) const;
    bool operator<(const Overcoat& other) const;
    bool operator<=(const Overcoat& other) const;

    Overcoat& operator++();
    Overcoat operator++(int);
    Overcoat& operator--();
    Overcoat operator--(int);

    friend ostream& operator<<(ostream& os, const Overcoat& obj);
    friend istream& operator>>(istream& is, Overcoat& obj);
};
