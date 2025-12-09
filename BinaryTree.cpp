#include "BinaryTree.h"
#include <iostream>
using namespace std;

void BinarySearchTree::insert(const string& value) {
    root = insertNode(root, value);
}

TreeNode* BinarySearchTree::insertNode(TreeNode* node, const string& value) {
    if (!node) return new TreeNode(value);
    if (value < node->value)
        node->left = insertNode(node->left, value);
    else if (value > node->value)
        node->right = insertNode(node->right, value);
    return node;
}

bool BinarySearchTree::search(const string& value) {
    return searchNode(root, value);
}

bool BinarySearchTree::searchNode(TreeNode* node, const string& value) {
    if (!node) return false;
    if (value == node->value) return true;
    if (value < node->value)
        return searchNode(node->left, value);
    return searchNode(node->right, value);
}

void BinarySearchTree::remove(const string& value) {
    root = removeNode(root, value);
}

TreeNode* BinarySearchTree::removeNode(TreeNode* node, const string& value) {
    if (!node) return nullptr;
    if (value < node->value) {
        node->left = removeNode(node->left, value);
    } else if (value > node->value) {
        node->right = removeNode(node->right, value);
    } else {
        if (!node->left) {
            TreeNode* rightChild = node->right;
            delete node;
            return rightChild;
        }
        if (!node->right) {
            TreeNode* leftChild = node->left;
            delete node;
            return leftChild;
        }
        TreeNode* minRight = findMin(node->right);
        node->value = minRight->value;
        node->right = removeNode(node->right, minRight->value);
    }
    return node;
}

TreeNode* BinarySearchTree::findMin(TreeNode* node) {
    while (node && node->left)
        node = node->left;
    return node;
}

void BinarySearchTree::printInOrder() {
    printInOrder(root);
    cout << endl;
}

void BinarySearchTree::printInOrder(TreeNode* node) {
    if (!node) return;
    printInOrder(node->left);
    cout << node->value << " ";
    printInOrder(node->right);
}

bool BinarySearchTree::isFullBinaryTree(TreeNode* node) {
    if (!node)
        return true;
    if (!node->left && !node->right)
        return true;
    if (node->left && node->right)
        return isFullBinaryTree(node->left) && isFullBinaryTree(node->right);
    return false;
}
