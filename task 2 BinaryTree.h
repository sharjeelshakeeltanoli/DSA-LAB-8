#pragma once
#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <iostream>
using namespace std;

 
struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
};

typedef TreeNode* NODEPTR;

 
NODEPTR createNode(int value);
 
void preorder(NODEPTR root);
void inorder(NODEPTR root);
void postorder(NODEPTR root);

 
int countNodes(NODEPTR root);
int findHeight(NODEPTR root);
int countLeafNodes(NODEPTR root);
void displayLeafNodes(NODEPTR root);

#endif