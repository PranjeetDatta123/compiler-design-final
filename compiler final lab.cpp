#include <iostream>
#include <string>

using namespace std;

bool isAccepted(string str)
{
    int i = 0, n = str.length();

    // First character must be 'a'
    if (i < n && str[i] == 'a')
        i++;
    else
        return false;

    // a* or b*
    while (i < n && str[i] == 'a')
        i++;

    while (i < n && str[i] == 'b')
        i++;

    // Must contain 'b'
    if (i < n && str[i] == 'b')
        i++;
    else
        return false;

    // a*
    while (i < n && str[i] == 'a')
        i++;

    // If fully consumed → accepted
    return (i == n);
}

int main()
{
    string str;

    cout << "Enter string: ";
    cin >> str;

    if (isAccepted(str))
        cout << "Accepted" << endl;
    else
        cout << "Rejected" << endl;

    return 0;
}
