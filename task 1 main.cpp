#include "BinaryTree.h"

 
NODEPTR createNode(int value) {
    NODEPTR newNode = new TreeNode;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

 
void preorder(NODEPTR root) {
    if (root) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

 
void inorder(NODEPTR root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

 
void postorder(NODEPTR root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main() {

     
    NODEPTR root = createNode(50);

    root->left = createNode(30);
    root->right = createNode(80);

    root->left->left = createNode(20);
    root->left->right = createNode(40);

    root->right->left = createNode(70);
    root->right->right = createNode(90);

    
    cout << "Preorder :  ";
    preorder(root);

    cout << "\n\nInorder :  ";
    inorder(root);

    cout << "\n\nPostorder :  ";
    postorder(root);

    return 0;
}