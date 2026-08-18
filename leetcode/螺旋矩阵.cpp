#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> spiralOrder(vector<vector<int>> &matrix)
    {
        if (matrix.empty())
            return {};                                                     // 记得写这行
        int l = 0, r = matrix[0].size() - 1, t = 0, b = matrix.size() - 1; // 写对了

        vector<int> res; // 创建一维来存放答案
        while (true)
        {
            // 开始循环
            for (int i = l; i <= r; i++)
                res.push_back(matrix[t][i]); // left to right
            if (++t > b)
                break;
            for (int i = t; i <= b; i++)
                res.push_back(matrix[i][r]);
            if (l > --r)
                break;
            for (int i = r; i >= l; i--)
                res.push_back(matrix[b][i]);
            if (t > --b)
                break;
            for (int i = b; i >= t; i--)
                res.push_back(matrix[i][l]);
            if (++l > r)
                break;
        }
        return res;
    }
};

int main()
{

    Solution solution;

    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}};

    vector<int> result = solution.spiralOrder(matrix);

    cout << "Spiral Order: ";

    for (int num : result)
    {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}