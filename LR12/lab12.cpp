#include <iostream>
#include <cstring>
#include <windows.h>
using namespace std;

const int MAX_LEN = 256;

char closingFor(char open)
{
    if (open == '(') return ')';
    if (open == '[') return ']';
    return '}';
}

int findMaxInBrackets(const char* s, char* result)
{
    int maxLen = -1;
    result[0] = '\0';
    const char* open = strpbrk(s, "([{");
    while (open != NULL)
    {
        char o = *open;
        char c = closingFor(o);
        char pair[3] = { o, c, '\0' };
        int depth = 1;
        const char* p = strpbrk(open + 1, pair);
        while (p != NULL && depth > 0)
        {
            if (*p == o) depth++;
            else depth--;
            if (depth > 0) p = strpbrk(p + 1, pair);
        }
        if (p != NULL)
        {
            int len = p - open - 1;
            if (len > maxLen)
            {
                maxLen = len;
                strncpy_s(result, MAX_LEN, open + 1, len);
            }
        }
        open = strpbrk(open + 1, "([{");
    }
    return maxLen;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char s[MAX_LEN];
    char result[MAX_LEN];

    cout << "Введіть рядок S: ";
    cin.getline(s, MAX_LEN);

    int len = findMaxInBrackets(s, result);
    if (len < 0)
        cout << "У рядку немає пари відкриваючої та закриваючої дужок" << endl;
    else
        cout << "Найдовша послідовність між дужками: \"" << result << "\" (довжина " << len << ")" << endl;

    return 0;
}
