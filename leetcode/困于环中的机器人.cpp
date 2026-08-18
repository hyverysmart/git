#include <iostream>
#include <string>
using namespace std;

class Solution
{
    static constexpr int dirs[4][2] = {
        {0, 1},  // North
        {1, 0},  // East
        {0, -1}, // South
        {-1, 0}  // West
    };

public:
    bool isRobotBounded(string instructions)
    {
        int x = 0, y = 0, k = 0;

        for (char c : instructions)
        {
            if (c == 'G')
            {
                x += dirs[k][0];
                y += dirs[k][1];
            }
            else if (c == 'R')
            {
                k = (k + 1) % 4;
            }
            else if (c == 'L')
            {
                k = (k + 3) % 4;
            }
        }

        return k != 0 || (x == 0 && y == 0);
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