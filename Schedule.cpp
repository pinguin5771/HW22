#include "Schedule.h"
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

Schedule::Schedule(Time_ start, int lessonDur, int shortBr, int longBr, int longAfter, int lessons)
{
    startTime = start;
    lessonDuration = lessonDur;
    shortBreak = shortBr;
    longBreak = longBr;
    longBreakAfter = longAfter;
    totalLessons = lessons;
}


void Schedule::generateSchedule() const
{
    Time_ current = startTime;

    cout << "\n====================== DAILY SCHEDULE ====================\n";
    cout << setw(10) << "Lesson"
        << setw(15) << "Start"
        << setw(15) << "End"
        << setw(15) << "Break" << endl;

    cout << "-------------------------------------------------------------\n";

    for (int i = 1; i <= totalLessons; i++)
    {
        Time_ start = current;
        Time_ end = current + lessonDuration;

        cout << setw(10) << i << setw(15) << start.toString()
            << setw(15) << end.toString();

        current = end;

        if (i == totalLessons)
        {
            cout << endl;
            break;
        }

        int breakTime = (i == longBreakAfter) ? longBreak : shortBreak;

        cout << setw(15) << (to_string(breakTime) + " min") << endl;

        current += breakTime;
    }

    cout << "=============================================================\n";
}