#include "file.hpp"

using namespace std;
struct net load(string name)
{
    ifstream file(name, ios::binary);
    net n;
    long double bias;
    file.read(reinterpret_cast<char *>(&(n.width)), sizeof(unsigned int));
    file.read(reinterpret_cast<char *>(&(n.height)), sizeof(unsigned int));
    for (unsigned int h = 0; h < n.height; h++)
    {
        for (unsigned int w = 0; w < n.width; w++)
        {
            file.read(reinterpret_cast<char *>(&(bias)), sizeof(long double));
            for (unsigned int i = 0; i < n.width; i++)
            {
                long double weight;
                file.read(reinterpret_cast<char *>(&(weight)), sizeof(long double));
                n.weight[n.width * n.width * h + n.width * w + i] = weight;
            }
            n.bias[n.width * h + w] = bias;
        }
    }
    file.close();
    return n;
}

void save(net n, string name)
{
    ofstream file(name, ios::trunc | ios::binary);
    long double bias;
    file.write(reinterpret_cast<const char *>(&(n.width)), sizeof(unsigned int));
    file.write(reinterpret_cast<const char *>(&(n.height)), sizeof(unsigned int));
    for (unsigned int h = 0; h < n.height; h++)
    {
        for (unsigned int w = 0; w < n.width; w++)
        {
            bias = n.bias[n.width * h + w];
            file.write(reinterpret_cast<const char *>(&(bias)), sizeof(long double));
            for (unsigned int i = 0; i < n.width; i++)
            {
                long double weight;
                weight = n.weight[n.width * n.width * h + n.width * w + i];
                file.write(reinterpret_cast<const char *>(&(weight)), sizeof(long double));
            }
        }
    }
    file.close();
}