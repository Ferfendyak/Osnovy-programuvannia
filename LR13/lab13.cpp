#include <iostream>
#include <iomanip>
#include <string>
#include <windows.h>
using namespace std;

struct Lesson
{
    string day;
    string date;
    int number;
    string startTime;
    string className;
    string subject;
    string room;
    string teacher;
};

const int DAYS_COUNT = 5;
const string DAYS[DAYS_COUNT] = { "Понеділок", "Вівторок", "Середа", "Четвер", "П'ятниця" };

const int TEACHERS_COUNT = 3;
const string TEACHERS[TEACHERS_COUNT] = { "Коваленко", "Шевчук", "Бондар" };

const int N = 15;
Lesson schedule[N] = {
    { "Понеділок", "01.12.2026", 1, "08:30", "9-А",  "Математика",  "101", "Коваленко" },
    { "Понеділок", "01.12.2026", 2, "09:25", "10-Б", "Алгебра",     "101", "Коваленко" },
    { "Понеділок", "01.12.2026", 3, "10:20", "8-В",  "Геометрія",   "102", "Коваленко" },
    { "Понеділок", "01.12.2026", 2, "09:25", "9-А",  "Фізика",      "205", "Шевчук" },
    { "Вівторок",  "02.12.2026", 1, "08:30", "11-А", "Фізика",      "205", "Шевчук" },
    { "Вівторок",  "02.12.2026", 2, "09:25", "10-Б", "Астрономія",  "205", "Шевчук" },
    { "Вівторок",  "02.12.2026", 3, "10:20", "8-В",  "Українська",  "310", "Бондар" },
    { "Середа",    "03.12.2026", 1, "08:30", "9-А",  "Література",  "310", "Бондар" },
    { "Середа",    "03.12.2026", 2, "09:25", "10-Б", "Українська",  "310", "Бондар" },
    { "Середа",    "03.12.2026", 3, "10:20", "11-А", "Література",  "310", "Бондар" },
    { "Середа",    "03.12.2026", 4, "11:25", "8-В",  "Алгебра",     "101", "Коваленко" },
    { "Четвер",    "04.12.2026", 1, "08:30", "9-А",  "Геометрія",   "102", "Коваленко" },
    { "Четвер",    "04.12.2026", 2, "09:25", "8-В",  "Фізика",      "205", "Шевчук" },
    { "П'ятниця",  "05.12.2026", 1, "08:30", "11-А", "Алгебра",     "101", "Коваленко" },
    { "П'ятниця",  "05.12.2026", 2, "09:25", "11-А", "Українська",  "310", "Бондар" }
};

void printHeader()
{
    cout << left << setw(11) << "День" << setw(12) << "Дата" << setw(6) << "Урок"
         << setw(7) << "Час" << setw(6) << "Клас" << setw(13) << "Предмет"
         << setw(6) << "Ауд." << "Вчитель" << endl;
    cout << string(72, '-') << endl;
}

void printLesson(const Lesson& l)
{
    cout << left << setw(11) << l.day << setw(12) << l.date << setw(6) << l.number
         << setw(7) << l.startTime << setw(6) << l.className << setw(13) << l.subject
         << setw(6) << l.room << l.teacher << endl;
}

void printAll()
{
    printHeader();
    for (int i = 0; i < N; i++)
        printLesson(schedule[i]);
}

void printByDay(const string& day)
{
    cout << "\nРозклад на " << day << ":" << endl;
    printHeader();
    bool found = false;
    for (int i = 0; i < N; i++)
        if (schedule[i].day == day)
        {
            printLesson(schedule[i]);
            found = true;
        }
    if (!found)
        cout << "Уроків немає" << endl;
}

void printByTeacher(const string& teacher)
{
    cout << "\nРозклад вчителя " << teacher << ":" << endl;
    printHeader();
    for (int i = 0; i < N; i++)
        if (schedule[i].teacher == teacher)
            printLesson(schedule[i]);
}

void printMaxLoaded()
{
    cout << "\nМаксимально завантажений вчитель за днями тижня:" << endl;
    cout << left << setw(11) << "День" << setw(14) << "Вчитель" << "Кількість уроків" << endl;
    cout << string(41, '-') << endl;
    for (int d = 0; d < DAYS_COUNT; d++)
    {
        int maxCount = 0;
        string maxTeacher = "-";
        for (int t = 0; t < TEACHERS_COUNT; t++)
        {
            int count = 0;
            for (int i = 0; i < N; i++)
                if (schedule[i].day == DAYS[d] && schedule[i].teacher == TEACHERS[t])
                    count++;
            if (count > maxCount)
            {
                maxCount = count;
                maxTeacher = TEACHERS[t];
            }
        }
        cout << left << setw(11) << DAYS[d] << setw(14) << maxTeacher << maxCount << endl;
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int choice;
    do
    {
        cout << "\n===== Розклад вчителів =====" << endl;
        cout << "1 - Вивести весь розклад" << endl;
        cout << "2 - Розклад по дню тижня" << endl;
        cout << "3 - Розклад для кожного з вчителів" << endl;
        cout << "4 - Максимально завантажений вчитель для кожного дня" << endl;
        cout << "0 - Вихід" << endl;
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            printAll();
            break;
        case 2:
        {
            for (int d = 0; d < DAYS_COUNT; d++)
                cout << d + 1 << " - " << DAYS[d] << endl;
            int d;
            cout << "Оберіть день (1-5): ";
            cin >> d;
            if (d >= 1 && d <= DAYS_COUNT)
                printByDay(DAYS[d - 1]);
            else
                cout << "Некоректний номер дня" << endl;
            break;
        }
        case 3:
            for (int t = 0; t < TEACHERS_COUNT; t++)
                printByTeacher(TEACHERS[t]);
            break;
        case 4:
            printMaxLoaded();
            break;
        case 0:
            break;
        default:
            cout << "Некоректний вибір" << endl;
        }
    } while (choice != 0);

    return 0;
}
