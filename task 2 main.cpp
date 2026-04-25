#include "BinaryTree.h"

 
NODEPTR createNode(int value) {
    NODEPTR newNode = new TreeNode;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}


void preorder(NODEPTR root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(NODEPTR root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void postorder(NODEPTR root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}




int countNodes(NODEPTR root) {
    if (root == NULL)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

 
int findHeight(NODEPTR root) {
    if (root == NULL)
        return -1;

    int leftHeight = findHeight(root->left);
    int rightHeight = findHeight(root->right);

    return 1 + max(leftHeight, rightHeight);
}


int countLeafNodes(NODEPTR root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeafNodes(root->left) + countLeafNodes(root->right);
}


void displayLeafNodes(NODEPTR root) {
    if (root != NULL) {
        if (root->left == NULL && root->right == NULL) {
            cout << root->data << " ";
        }

        displayLeafNodes(root->left);
        displayLeafNodes(root->right);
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


    cout << "Preorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);


    cout << "\n\n===== TREE ANALYSIS =====";

    cout << "\nTotal Nodes: " << countNodes(root);

    cout << "\nHeight of Tree: " << findHeight(root);

    cout << "\nLeaf Nodes Count: " << countLeafNodes(root);

    cout << "\nLeaf Nodes: ";
    displayLeafNodes(root);

    return 0;
}