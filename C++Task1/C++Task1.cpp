// C++Task1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
using namespace std;
#include <iostream>

int main() {
    // Task 1: Rectangle area
    double a, b;
    cout << "Rectangle area S = a × b" << endl;
    cout << "Enter length a: ";
    cin >> a;
    cout << "Enter width b: ";
    cin >> b;
    double S1 = a * b;
    cout << "Rectangle area: " << S1 << endl << endl;

    // Task 2: Average of three numbers
    double g1, g2, g3;
    cout << "Arithmetic average (g1 + g2 + g3)/3" << endl;
    cout << "Enter g1: ";
    cin >> g1;
    cout << "Enter g2: ";
    cin >> g2;
    cout << "Enter g3: ";
    cin >> g3;
    double average = (g1 + g2 + g3) / 3;
    cout << "Arithmetic average: " << average << endl << endl;

    // Task 3: Temperature converter from Celsius to Fahrenheit
    double C;
    cout << "Temperature converter F = C × 9/5 + 32" << endl;
    cout << "Enter temperature in Celsius: ";
    cin >> C;
    double F = C * 9.0 / 5.0 + 32;
    cout << "Temperature in Fahrenheit: " << F << endl << endl;

    // Task 4: Trapezoid area
    double a_trap, b_trap, h;
    cout << "Trapezoid area S = (a + b)/2 × h" << endl;
    cout << "Enter top base length a: ";
    cin >> a_trap;
    cout << "Enter bottom base length b: ";
    cin >> b_trap;
    cout << "Enter height h: ";
    cin >> h;
    double S_trap = (a_trap + b_trap) / 2 * h;
    cout << "Trapezoid area: " << S_trap << endl;

    return 0;
}