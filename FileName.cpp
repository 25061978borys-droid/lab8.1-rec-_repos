// ƒано л≥терний р€док, €кий м≥стить посл≥довн≥сть символ≥в s0, Е, sn, Е 
// 1. ¬и€снити, чи Ї число ≥ таке, що s≥Ц1 Ц буква УnФ, а s≥+1 Ц буква УoФ.
// 2. «ам≥нити кожну тр≥йку символ≥в s≥Ц1 , s≥ та s≥+1 , де символи s≥Ц1 та s≥+1 Ї буквами УnФ та
// УoФ в≥дпов≥дно парою з≥рочок У** Ф.

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace  std;

int Count(const char* str, int i = 1)
{
    if (str[i + 1] != 0)
        if (str[i - 1] == 'n' && str[i + 1] == 'o')
            return 1 + Count(str + 1);
        else
            return Count(str + 1);
    else
        return 0;
}
char* Change(const char* str, char* dest, int i = 1)
{
    if (strlen(str) < 3)
        return dest;

    if (str[i - 1] == 'n' && str[i + 1] == 'o')
    {
        dest[i - 1] = '*';
        dest[i] = '*';
        dest[i + 1] = ' ';
        return Change(str, dest, i + 1);
    }
    else
    {
        dest[i - 1] = str[i - 1];
        dest[i] = str[i];
        dest[i + 1] = str[i + 1];
        return Change(str, dest, i + 1);
    }
}

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "String after replacement: " << Count(str) << endl;

    char* dest = Change(str, dest);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result) : " << dest << endl;

    delete[] dest;

    return 0;
}