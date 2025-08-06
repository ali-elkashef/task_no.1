#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n,p;
    float answer,count=0.0;
    cin >> n;

    vector<int> numbers(n);

    for (int i =0;i<n;i++)
    {
        cin >> numbers[i];
    }
    for (int i=0;i<n;i++)
    {
        count+=numbers[i];
    }

    answer = (count)/n;
    cout << answer;

    return 0;
}
