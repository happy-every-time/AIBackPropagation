#pragma once
#include "net.hpp"
struct unit
{
    long double bias;
    long double *weight; // 用 unit.weight = new long double[net.weight] 初始化
    unsigned int layer;  // 隐藏层 1-n, 0为输入层
    unsigned int position;
};

void forward(struct unit *node, const struct net *root);
long double *backward(struct unit *node, const struct net *root);