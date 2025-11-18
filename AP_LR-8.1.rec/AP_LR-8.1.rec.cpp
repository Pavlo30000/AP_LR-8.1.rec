#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(char* str, int i)
{
    if (strlen(str) - i < 4)
        return 0;

    if (str[i + 3] == '\0')
        return 0;

    if (str[i] == str[i + 1] &&
        str[i] == str[i + 2] &&
        str[i] == str[i + 3])
    {
        return 1 + Count(str, i + 4);
    }

    return Count(str, i + 1);
}


char* Change(char* dest, const char* str, char* t, int i)
{
    if (str[i + 3] != '\0')
    {
        if (str[i] == str[i + 1] &&
            str[i] == str[i + 2] &&
            str[i] == str[i + 3])
        {
            strcat(t, "**");
            return Change(dest, str, t + 2, i + 4);
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
            return Change(dest, str, t, i);
        }
    }
    else
    {
        while (str[i] != '\0')
        {
            *t++ = str[i++];
        }
        *t = '\0';
        return dest;
    }
}


int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "Found " << Count(str, 0)
        << " groups of 4 identical characters." << endl;

    char* dest = new char[151];
    dest[0] = '\0';

    char* result = Change(dest, str, dest, 0);

    cout << "Modified string (param) : " << dest << endl;
    cout << "Modified string (result): " << result << endl;

    delete[] dest;
    return 0;
}
