#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution
{
public:
    bool isRobotBounded(string instructions)
    {
        vector<vector<int>> direc{{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
        int x = 0, y = 0;
        int direcindex = 0;
        for (char &instruction : instructions)
        {
            if (instruction == 'G')
            {
                x += direc[direcindex][0];
                y += direc[direcindex][1];
            }
            else if (instruction == 'L')
            {
                direcindex += 3;
                direcindex %= 4;
            }
            else
            {
                direcindex += 1;
                direcindex %= 4;
            }
        }
        return direcindex != 0 || (x == 0 && y == 0);
    }
};

int main()
{
    Solution solution;

    string instructions;

    cout << "Enter instructions: ";
    cin >> instructions;

    bool result = solution.isRobotBounded(instructions);

    if (result)
    {
        cout << "Robot is bounded in a circle." << endl;
    }
    else
    {
        cout << "Robot is NOT bounded in a circle." << endl;
    }

    return 0;
}