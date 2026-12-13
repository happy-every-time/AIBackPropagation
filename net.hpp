#pragma once
#include "node.hpp"
struct net
{
    struct unit **nodes; // 用 nodes = new struct unit[height][weight] 初始化
    unsigned int height;
    unsigned int weight;
    long double **forward; // 用 forward = new long double[height][weight] 初始化
};