#include <iostream>
#include <vector>
#include <cstdint> // int8_t
using namespace std;

class Solution
{
public:
    void setZeroes(vector<vector<int>> &matrix)
    {

        // m = 行数，n = 列数
        int m = matrix.size();
        int n = matrix[0].size();

        // rowHasZero[i] = 1
        // 表示第 i 行原本出现过 0
        vector<int8_t> rowHasZero(m);

        // colHasZero[j] = 1
        // 表示第 j 列原本出现过 0
        vector<int8_t> colHasZero(n);

        // 第一轮遍历：
        // 找出哪些行、哪些列含有 0
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {

                if (matrix[i][j] == 0)
                {

                    // 第 i 行需要全部变成 0
                    rowHasZero[i] = true;

                    // 第 j 列需要全部变成 0
                    colHasZero[j] = true;
                }
            }
        }

        // 第二轮遍历：
        // 如果当前位置所在的行或列含有 0
        // 就把 matrix[i][j] 设为 0
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {

                if (rowHasZero[i] || colHasZero[j])
                {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};

int main()
{

    Solution solution;

    vector<vector<int>> matrix = {
        {1, 1, 1},
        {1, 0, 1},
        {1, 1, 1}};

    cout << "Before:" << endl;

    for (const auto &row : matrix)
    {
        for (int num : row)
        {
            cout << num << " ";
        }
        cout << endl;
    }

    solution.setZeroes(matrix);

    cout << "\nAfter:" << endl;

    for (const auto &row : matrix)
    {
        for (int num : row)
        {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}