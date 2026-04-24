// ConsoleApplication1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;
class Point
{
    int x, y;
public:
    static int count;
    Point() :x(0), y(0) { count++; }
    Point(int a, int b) :x(a), y(b) { count++; }
    void SetX(int a) { x = a; }
    void SetY(int b) { y = b; }
    void Print() { cout << "x= " << x << " y= " << y << endl; }
    double R() { return sqrt(pow(x, 2) + pow(y, 2)); }
    void operator -- () { x--; y--; }
    Point operator +(Point point) { return Point(x + point.x, y + point.y); }
    void operator +(int a) { x += a; y += a; }
};
int Point::count(0);
int main()
{
    Point point1, point2(2, 3), point3(4, 5);
    cout << "count= " << Point::count << endl;
    point1.Print();
    point1.SetX(6);
    point1.SetY(7);
    point1.Print();
    cout << "R1= " << point1.R() << endl; cout << "R2= " << point2.R() << endl; cout << "R3= " << point3.R() << endl;
    --point3;
    point3.Print();
    Point point4 = point2 + point3;
    point4.Print();
    point4 + 5;
    point4.Print();

    // Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
    // Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

    // Советы по началу работы 
    //   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
    //   2. В окне Team Explorer можно подключиться к системе управления версиями.
    //   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
    //   4. В окне "Список ошибок" можно просматривать ошибки.
    //   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
    //   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

    
    
    
    cout << " IDI NAHUY, EVREY";
}