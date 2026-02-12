#include <iostream>
#include <string.h>
using namespace std;

class Car {
private:
    string company, model;
    int year;

public:
    void set(string company1, string model1, int year1) {
        company = company1;
        model = model1;
        year = year1;
    }

    void get() {
        cout << "Company is " << company << "\n";
        cout << "Model is " << model << "\n";
        cout << "Year is " << year << "\n";
    }
};

int main() {
    string company1, model1;
    int year1;

    cout << "Enter the company of car:\n";
    cin >> company1;

    cout << "Enter the model of car:\n";
    cin >> model1;

    cout << "Enter the year of car:\n";
    cin >> year1;

    Car c;
    c.set(company1, model1, year1);
    c.get();

    return 0;
}
