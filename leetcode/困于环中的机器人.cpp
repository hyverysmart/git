class Solution
{
    static constexpr int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}}; // 上右下左（顺时针）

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
                k = (k + 1) % 4; // 右转
            }
            else
            {
                k = (k + 3) % 4; // 左转
            }
        }
        return k != 0 || x == 0 && y == 0;
    }
};