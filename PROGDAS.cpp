#include <iostream>
#include <cmath>
using namespace std;

//Deklarasi Fungsi
double distance(double x1, double y1, double x2, double y2);
double radius(double x1, double y1, double x2, double y2);
double circumference(double r);
double area(double r);

int main()
{
    //deklarasi variabel
    double x1, y1, x2, y2;
    const double PI = 3.1416;
    char comma;

    // Input nilai
    cout << "Input center point of the circle (x1, y1): ";
    cin >> x1 >> comma >> y1;
    cout << "Input a point on the circle (x2, y2): ";
    cin >> x2 >> comma >> y2;

    //Memanggil fungsi radius
    double r = radius(x1, y1, x2, y2);

    // Output Nilai
    cout << "Radius: " << r << endl;
    cout << "Diameter: " << 2 * r << endl;
    cout << "Circumference: " << circumference(r) << endl;
    cout << "Area: " << area(r) << endl;

    return 0;
}

// Proses atau rumus
double distance(double x1, double y1, double x2, double y2)
{
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius(double x1, double y1, double x2, double y2)
{
    return distance(x1, y1, x2, y2);
}

double circumference(double r)
{
    const double PI = 3.1416;
    return 2 * PI * r;
}

double area(double r) 
{
    const double PI = 3.1416;
    return PI * r * r;
}

