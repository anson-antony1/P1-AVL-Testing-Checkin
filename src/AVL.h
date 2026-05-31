#pragma once

#include <string>
#include <vector>
using namespace std;

class AVL {
public:
    bool insert(string name, int id);
    bool remove(int id);
    vector<string> inorder();
};
