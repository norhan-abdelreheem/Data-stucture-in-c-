#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};

class FullBinaryTree {
private:
    Node* root;

    void insert(Node*& root, int data) {
        if (root == NULL) {
            root = new Node(data);
            return;
        }
        if (data < root->data) {
            insert(root->left, data);
        } else {
            insert(root->right, data);
        }
    }

    void inorder(Node* root) {
        if (root != NULL) {
            inorder(root->left);
            cout << root->data << " ";
            inorder(root->right);
        }
    }

    void preorder(Node* root) {
        if (root != NULL) {
            cout << root->data << " ";
            preorder(root->left);
            preorder(root->right);
        }
    }

    void postorder(Node* root) {
        if (root != NULL) {
            postorder(root->left);
            postorder(root->right);
            cout << root->data << " ";
        }
    }

    bool isFullBinaryTree(Node* root) {
        if (root == NULL) {
            return true;
        }
        if (root->left == NULL && root->right == NULL) {
            return true;
        }
        if (root->left != NULL && root->right != NULL) {
            return isFullBinaryTree(root->left) && isFullBinaryTree(root->right);
        }
        return false;
    }

    Node* deleteNode(Node* root, int key) {
        if (root == NULL) {
            return root;
        }

        if (key < root->data) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->data) {
            root->right = deleteNode(root->right, key);
        } else {
            // Node with one child or no child
            if (root->left == NULL) {
                Node* temp = root->right;
                delete root;
                return temp;
            } else if (root->right == NULL) {
                Node* temp = root->left;
                delete root;
                return temp;
            }

            // Node with two children
            Node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
        return root;
    }

    Node* findMin(Node* root) {
        while (root->left != NULL) {
            root = root->left;
        }
        return root;
    }

public:

    FullBinaryTree() {
        root = NULL;
    }

    void insert(int data) {
        insert(root, data);
    }

    void deleteNode(int key) {
        root = deleteNode(root, key);
    }

    void displayInorder() {
        cout << "Inorder Traversal: ";
        inorder(root);
        cout << endl;
    }

    void displayPreorder() {
        cout << "Preorder Traversal: ";
        preorder(root);
        cout << endl;
    }

    void displayPostorder() {
        cout << "Postorder Traversal: ";
        postorder(root);
        cout << endl;
    }

    bool isFullBinaryTree() {
        return isFullBinaryTree(root);
    }
     
};

int main() {
    FullBinaryTree tree;
  
    tree.insert(10);
    tree.insert(6);
    tree.insert(15);
    tree.insert(4);
    tree.insert(8);
    tree.insert(12);
    tree.insert(18);
     
    tree.displayInorder();
    tree.displayPreorder();
    tree.displayPostorder();

    
    if (tree.isFullBinaryTree()) {
        cout << "The tree is a Full Binary Tree." << endl;
    } else {
        cout << "The tree is NOT a Full Binary Tree." << endl;
    }

     
    tree.deleteNode(15);
    tree.displayInorder();

    return 0;
    
} 