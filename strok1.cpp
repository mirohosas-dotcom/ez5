#include <iostream>
using namespace std;
struct date
{
    int day;
    int month;
    int year;
    int wday;
    char mon_name[20];
};
void print_date(date dt)
{
    cout << "Date: " << dt.day << "/" << dt.month << "/" << dt.year << endl;
    cout << "Day of the week: " << dt.wday << endl;
    cout << "Month name: " << dt.mon_name << endl;
}
date input_date()
{
    date dt;
    cout << "Enter day: ";
    cin >> dt.day;
    cout << "Enter month: ";
    cin >> dt.month;
    cout << "Enter year: ";
    cin >> dt.year;
    cout << "Enter day of the week (0-6): ";
    cin >> dt.wday;
    cout << "Enter month name: ";
    cin >> dt.mon_name;
    return dt;
}
struct Point
{
    double x;
    double y;
};

double distance(Point a, Point b)
{
    return sqrt((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y));
}
struct WashingMachine
{
    string firm;
    string color;
    int width;
    int length;
    int height;
    int power;
    int speed;
    int temperature;
};

void input(WashingMachine& wm)
{
    cin >> wm.firm;
    cin >> wm.color;
    cin >> wm.width;
    cin >> wm.length;
    cin >> wm.height;
    cin >> wm.power;
    cin >> wm.speed;
    cin >> wm.temperature;
}

void print(WashingMachine wm)
{
    cout << "Фірма: " << wm.firm << endl;
    cout << "Колір: " << wm.color << endl;
    cout << "Ширина: " << wm.width << endl;
    cout << "Довжина: " << wm.length << endl;
    cout << "Висота: " << wm.height << endl;
    cout << "Потужність: " << wm.power << endl;
    cout << "Швидкість віджимання: " << wm.speed << endl;
    cout << "Температура: " << wm.temperature << endl;
}

int main()
{
    system("chcp 65001");
    WashingMachine wm;

    input(wm);
    print(wm);

    Point a = {2.5, 3.1};
    Point b = {6.1, 7.2
    };

    cout << distance(a, b);

    //date dt2 = input_date();
    //print_date(dt2);

    date dt1;
    dt1.day = 9;
    dt1.month = 5;
    dt1.year = 2026;
    dt1.wday = 6;
    dt1.mon_name[0] = 'M';
    strcpy_s(dt1.mon_name, "May");
    print_date(dt1);
    date* dt3 = new date{3,2,2020,1,"February"};
    print_date(*dt3);
    dt3->year = 1999;
    (*dt3).wday = 2;

    date m_d[2];
    m_d[0] = dt1;
    m_d[1] = *dt3;
    for (int i = 0; i < 2; i++)
    {
        print_date(m_d[i]);
    }
}