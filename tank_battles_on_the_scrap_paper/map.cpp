// map.cpp
#include "map.h"

// 定义两个地图数组
int map1[50][50];
int map2[50][50];

void init_map1()
{
    for (int i = 0; i < 50; i++)
    {
        for (int j = 0; j < 50; j++)
        {
            // 四周为墙
            if (i == 0 || i == 49 || j == 0 || j == 49)
            {
                map1[i][j] = WALL;
            }
            // 构造中间的+形状
            else if (i == 24 || j == 24)
            {
                map1[i][j] = WALL;
            }
            else
            {
                map1[i][j] = BLANK;
            }
        }
    }
}

void init_map2()
{
    for (int i = 0; i < 50; i++)
    {
        for (int j = 0; j < 50; j++)
        {
            // 四周为墙
            if (i == 0 || i == 49 || j == 0 || j == 49)
            {
                map2[i][j] = WALL;
            }
            // 构造中间的X形状
            else if (i == j || i + j == 49)
            {
                map2[i][j] = WALL;
            }
            else
            {
                map2[i][j] = BLANK;
            }
        }
    }
}
