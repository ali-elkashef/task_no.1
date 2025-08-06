#include <iostream>
#include <vector>
using namespace std;

void count_Apples_and_Oranges(int s, int t, int a, int b, vector<int> apples, vector<int> oranges)
{
    int apple_count = 0, orange_count = 0;

    for (int d : apples)
    {
        int landing_position = a + d;
        if (landing_position >= s && landing_position <= t)
        {
            apple_count++;
        }
    }

    for (int d : oranges)
    {
        int landing_position = b + d;
        if (landing_position >= s && landing_position <= t)
        {
            orange_count++;
        }
    }

    cout << apple_count << endl;
    cout << orange_count << endl;
}

int main()
{
    int s, t;
    int a, b;
    int m, n;

    cin >> s >> t;
    cin >> a >> b;
    cin >> m >> n;

    vector<int> apples(m);
    vector<int> oranges(n);

    for (int i = 0; i < m; ++i)
    {
        cin >> apples[i];
    }

    for (int i = 0; i < n; ++i)
    {
        cin >> oranges[i];
    }

    count_Apples_and_Oranges(s, t, a, b, apples, oranges);

    return 0;
}
