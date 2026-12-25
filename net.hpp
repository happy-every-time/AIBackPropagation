#pragma once
// #include "node.hpp"
struct net
{
    unsigned int height;
    unsigned int width;
    long double *forward; // 用 forward = new long double[height * width * width] 初始化
    long double *bias;    // 用 bias = new long double[height * width] 初始化
    long double *weight;  // 用 weight = new long double[height * width * width] 初始化
};

long double *forward(long double *input);
net init(unsigned int height, unsigned int width);