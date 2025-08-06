#include <iostream>
using namespace std;

int main()
{
    int twos, threes, fives, sixes, count = 0;
    cin >> twos >> threes >> fives >> sixes;
    
    while ((twos > 0 && threes > 0) || (twos > 0 && fives > 0 && sixes > 0))
    {
        if (twos >= 1 && fives >= 1 && sixes >= 1)
        {
            count += 256;
            twos -= 1;
            fives -= 1;
            sixes -= 1;
        }
        else if (threes >= 1 && twos >= 1)
        {
            count += 32;
            twos -= 1;
            threes -= 1;
        }
    }
    cout << count;
}