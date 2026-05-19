#include <iostream>
using namespace std;

int main()
{
    string data [5] = {"aa","abb","bbb","abab","aaba"};

    for(int i = 0; i < 5; i++)
    {
        string s = data [i];

        char state = 'A';

        for(int j = 0; j < s.length(); j++)
        {
            char c = s[j];

            if(state == 'A')
            {
                if(c == 'a')
                    {
                        state = 'B';
                    }
                else
                   {
                        state = 'C';
                   }
            }

            else if(state == 'B')
            {
                if(c == 'a')
                   {
                        state = 'D';
                   }
                else
                    {
                        state = 'E';
                    }
            }

            else if(state == 'C')
            {
                if(c == 'a')
                {
                    state = 'D';
                }

                else
                {
                    state = 'C';
                }

            }

            else if(state == 'D')
            {
                if(c == 'a')
                {
                  state = 'D';
                }

                else
                {
                  state = 'B';
                }

            }

            else if(state == 'E')
            {
                if(c == 'b')
                {
                    state = 'E';
                }

            }
        }

        cout << s << " = ";

        if(state == 'A' || state == 'B' || state == 'C' || state == 'D')
        {
            cout << "Accepted";
        }

        else
        {
             cout << "Rejected";
        }

        cout << endl;
    }

    return 0;
}
