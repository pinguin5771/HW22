#include <iostream>
#include "Time.h"
#include "Schedule.h"
using namespace std;

int main()
{
    cout << "===== CREATE TIME =====\n";
    Time_ t1(10, 30, 15);
    Time_ t2(12, 45, 50);

    t1.showTime();
    t2.showTime();

    // ==============================
    cout << "\n===== COMPARISON =====\n";
    cout << "t1 == t2: " << (t1 == t2) << endl;
    cout << "t1 != t2: " << (t1 != t2) << endl;
    cout << "t1 > t2: " << (t1 > t2) << endl;
    cout << "t1 < t2: " << (t1 < t2) << endl;
    cout << "t1 >= t2: " << (t1 >= t2) << endl;
    cout << "t1 <= t2: " << (t1 <= t2) << endl;

    // ==============================
    cout << "\n===== ADD SECONDS =====\n";
    Time_ t3 = t1 + 120.0f;
    t3.showTime();

    // ==============================
    cout << "\n===== SUBTRACT SECONDS =====\n";
    Time_ t4 = t1 - 30.0f;
    t4.showTime();

    // ==============================
    cout << "\n===== ADD MINUTES =====\n";
    Time_ t5 = t1 + 15;
    t5.showTime();

    // ==============================
    cout << "\n===== SUBTRACT MINUTES =====\n";
    Time_ t6 = t1 - 20;
    t6.showTime();

    // ==============================
    cout << "\n===== ADD HOURS =====\n";
    Time_ t7 = t1 + 5L;
    t7.showTime();

    // ==============================
    cout << "\n===== SUBTRACT HOURS =====\n";
    Time_ t8 = t1 - 3L;
    t8.showTime();

    // ==============================
    cout << "\n===== += OPERATORS =====\n";
    Time_ t9 = t1;
    t9 += 90.0f; // seconds
    t9.showTime();

    t9 += 10; // minutes
    t9.showTime();

    t9 += 2L; // hours
    t9.showTime();

    // ==============================
    cout << "\n===== -= OPERATORS =====\n";
    Time_ t10 = t1;
    t10 -= 45.0f;
    t10.showTime();

    t10 -= 5;
    t10.showTime();

    t10 -= 1L;
    t10.showTime();

    // ==============================
    cout << "\n===== TICK / UNTICK =====\n";
    Time_ t11(23, 59, 58);
    t11.showTime();

    t11.tickTime();
    t11.showTime();

    t11.tickTime(); // перехід через 00:00:00
    t11.showTime();

    t11.untickTime();
    t11.showTime();

    // ==============================
    cout << "\n===== FORMAT TEST =====\n";
    Time_ t12(14, 5, 9, false); // AM/PM
    t12.showTime();


    Time_ start(8, 30, 0);

    Schedule s(start, 45, 10, 20, 3, 5);
    s.generateSchedule();

    return 0;
}