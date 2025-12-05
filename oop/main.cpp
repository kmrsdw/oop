#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;      
    int denominator;    

    int gcd(int a, int b) {
        while (b != 0) {
            int t = a % b;
            a = b;
            b = t;
        }
        return a;
    }

    void reduce() {
        int g = gcd(abs(numerator), abs(denominator));
        numerator /= g;
        denominator /= g;

        if (denominator < 0) {
            denominator *= -1;
            numerator *= -1;
        }
    }

public:
    Fraction(int num = 0, int den = 1) {
        numerator = num;
        if (den == 0) den = 1; 
        denominator = den;
        reduce();
    }

    void input() {
        cout << "Введите числитель: ";
        cin >> numerator;
        cout << "Введите знаменатель: ";
        cin >> denominator;

        if (denominator == 0) {
            cout << "Ошибка! Знаменатель не может быть 0. Исправлено на 1.\n";
            denominator = 1;
        }

        reduce();
    }
    void print() const {
        cout << numerator << "/" << denominator;
    }

    Fraction add(const Fraction& other) const {
        return Fraction(
            numerator * other.denominator + other.numerator * denominator,
            denominator * other.denominator
        );
    }

    Fraction subtract(const Fraction& other) const {
        return Fraction(
            numerator * other.denominator - other.numerator * denominator,
            denominator * other.denominator
        );
    }

    Fraction multiply(const Fraction& other) const {
        return Fraction(
            numerator * other.numerator,
            denominator * other.denominator
        );
    }

    Fraction divide(const Fraction& other) const {
        return Fraction(
            numerator * other.denominator,
            denominator * other.numerator
        );
    }
};


int main() {
    Fraction f1, f2;

    cout << "Введите первую дробь:\n";
    f1.input();

    cout << "Введите вторую дробь:\n";
    f2.input();

    Fraction sum = f1.add(f2);
    Fraction diff = f1.subtract(f2);
    Fraction prod = f1.multiply(f2);
    Fraction quot = f1.divide(f2);

    cout << "\nРезультаты операций:\n";

    cout << "Сложение: ";
    sum.print();
    cout << endl;

    cout << "Вычитание: ";
    diff.print();
    cout << endl;

    cout << "Умножение: ";
    prod.print();
    cout << endl;

    cout << "Деление: ";
    quot.print();
    cout << endl;

    return 0;
}
