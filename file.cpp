#include "file.hpp"

using namespace std;
struct net load(string name)
{
    ifstream file(name, ios::binary);
    net n;
    file.read(reinterpret_cast<char *>(&(n.weight)), sizeof(unsigned int));
    file.read(reinterpret_cast<char *>(&(n.height)), sizeof(unsigned int));
    for (unsigned int h = 0; h < n.height; h++)
    {
        for (unsigned int w = 0; w < n.weight; w++)
        {
            struct unit new_node;
            file.read(reinterpret_cast<char *>(&(new_node.bias)), sizeof(long double));
            file.read(reinterpret_cast<char *>(&(new_node.layer)), sizeof(unsigned int));
            file.read(reinterpret_cast<char *>(&(new_node.position)), sizeof(unsigned int));
            new_node.weight = new long double[n.weight];
            long double weight = 0;
            for (unsigned int i = 0; i < n.weight; i++)
            {
                file.read(reinterpret_cast<char *>(&(weight)), sizeof(long double));
                new_node.weight[i] = weight;
            }
            n.nodes[h][w] = new_node;
        }
    }
    file.close();
    return n;
}

void save(net n, string name)
{
    ofstream file(name, ios::trunc | ios::binary);
    file.write(reinterpret_cast<const char *>(&(n.weight)), sizeof(unsigned int));
    file.write(reinterpret_cast<const char *>(&(n.height)), sizeof(unsigned int));
    for (unsigned int h = 0; h < n.height; h++)
    {
        for (unsigned int w = 0; w < n.weight; w++)
        {
            struct unit new_node;
            new_node = n.nodes[h][w];
            file.write(reinterpret_cast<const char *>(&(new_node.bias)), sizeof(long double));
            file.write(reinterpret_cast<const char *>(&(new_node.layer)), sizeof(unsigned int));
            file.write(reinterpret_cast<const char *>(&(new_node.position)), sizeof(unsigned int));
            for (unsigned int i = 0; i < n.weight; i++)
            {
                file.write(reinterpret_cast<const char *>(&(new_node.weight[i])), sizeof(long double));
            }
        }
    }
    file.close();
}