#include "net.hpp"

long double *forward(long double *input)
{
}

struct net init(const unsigned int height, const unsigned int width)
{
    struct net n;
    n.height = height;
    n.width = width;
    n.forward = new long double[height * width * width];
    n.bias = new long double[height * width];
    n.weight = new long double[height * width * width];
    return n;
}