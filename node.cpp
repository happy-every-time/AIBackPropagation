#include "node.hpp"

void forward(struct unit *node, const struct net *root)
{
    // 输入累加 并 乘权重
    long double input = 0;
    for (unsigned int position = 0; position < (root->height); position++)
    {
        input += ((root->forward)[node->layer - 1][position]) * (node->weight[position]);
    }
    // ReLU
    long double output = 0 > input ? 0 : input;
    // 保存值到net
    (root->forward)[node->layer][node->position] = output;
}

long double *backward(struct unit *node, const struct net *root)
{
    long double output = (root->forward)[node->layer][node->position];
    long double *backward = new long double[root->height];
    if (output == 0)
    {
        for (unsigned int position = 0; position < (root->height); position++)
        {
            backward[position] = 0.0;
        }
        return backward;
    }
    else
    {
        for (unsigned int position = 0; position < (root->height); position++)
        {
            backward[position] = (node->weight[position]) * output;
        }
        return backward;
    }
}