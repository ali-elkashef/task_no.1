#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int diagonal_difference(vector<vector<int>> matrix)
{
    int main_sum = 0, secondary_sum = 0;
    int n = matrix.size();

    for (int i = 0; i < n; ++i)
    {
        main_sum += matrix[i][i];
        secondary_sum += matrix[i][n - 1 - i];
    }

    return abs(main_sum - secondary_sum);
}

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin >> matrix[i][j];
        }
    }

    int result = diagonal_difference(matrix);
    cout << result;

    return 0;
}