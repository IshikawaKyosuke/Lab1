#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <string>
using namespace std;

struct TreeNode {
    string value;
    TreeNode* left;
    TreeNode* right;

    TreeNode(const string& val) : value(val), left(nullptr), right(nullptr) {}
};

struct BinarySearchTree {
    TreeNode* root = nullptr;

    // Все методы публичные
    void insert(const string& val);
    bool search(const string& val);
    void remove(const string& val);

    void printInOrder();
    void printInOrder(TreeNode* node);

    bool isFullBinaryTree(TreeNode* node);

    // Вспомогательные методы, тоже публичные
    TreeNode* insertNode(TreeNode* node, const string& val);
    bool searchNode(TreeNode* node, const string& val);
    TreeNode* removeNode(TreeNode* node, const string& val);
    TreeNode* findMin(TreeNode* node);
};

#endif
