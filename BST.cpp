#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
};
class BST {
    Node* root;
    Node* createNode(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->left = newNode->right = NULL;
        return newNode;
    }
      Node* insert(Node* root, int value) {
        if (root == NULL)
            return createNode(value);
        if (value < root->data)
            root->left = insert(root->left, value);
        else if (value > root->data)
            root->right = insert(root->right, value);
        else
            cout << "Duplicates are not allowed"<<endl;
        return root;
    }
    bool search(Node* root, int key) {
        if (root == NULL)
            return false;
        if (root->data == key)
            return true;
        else if (key < root->data)
            return search(root->left, key);
        else
            return search(root->right, key);
    }
    Node* findMin(Node* root) {
        while (root && root->left != NULL)
            root = root->left;
        return root;
    }
    Node* findMax(Node* root) {
        while (root && root->right != NULL)
            root = root->right;
        return root;
    }
    Node* deleteNode(Node* root, int key) {
        if (root == NULL)
            return root;
        if (key < root->data)
            root->left = deleteNode(root->left, key);
        else if (key > root->data)
            root->right = deleteNode(root->right, key);
        else {
            if (root->left == NULL) {
                Node* temp = root->right;
                delete root;
                return temp;
            }
            else if (root->right == NULL) {
                Node* temp = root->left;
                delete root;
                return temp;
            }
            Node* temp = findMax(root->left);
            root->data = temp->data;
            root->left= deleteNode(root->left, temp->data);
        }
        return root;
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

public:
    BST() {
        root = NULL;
    }
    void insertNode(int value) {
        root = insert(root, value);
        cout <<value<<" is enserted"<<endl;
    }
    void deleteValue(int value) {
        root = deleteNode(root, value);
        cout <<value<<" is deleted"<<endl;
    }
    void searchValue(int value) {
        if (search(root, value))
            cout << "\n" << value << " is found";
        else
            cout << "\n" << value << " is not found ";
    }
    void findSmallest() {
        Node* minNode = findMin(root);
        if (minNode)
            cout <<"Smallest node is "<< minNode->data;
        else
            cout << "\nTree is empty!";
    }
    void findLargest() {
        Node* maxNode = findMax(root);
        if (maxNode)
            cout <<"Largest node is " << maxNode->data;
        else
            cout << "\nTree is empty!";
    }
    void displayInorder() {
        cout << "\nInorder Traversal: ";
        inorder(root);
    }
    void displayPreorder() {
        cout << "\nPreorder Traversal: ";
        preorder(root);
    }
    void displayPostorder() {
        cout << "\nPostorder Traversal: ";
        postorder(root);
    }
};
int main() {
    BST bst;
    int choice, value;
    do {
        cout << "1.Insert 2. Delete 3. Search 4. Find Smallest 5. Find Largest 6. Preorder Traversal 7. Inorder Traversal 8. Postorder Traversal 9. Exit"<<endl;
        cout << "Enter your choice"<<endl;
        cin >> choice;
        switch (choice) {
        case 1:{
            cout << "Enter value to insert "<<endl;
            cin >> value;
            bst.insertNode(value);
            break;
        }
        case 2:{
            cout << "Enter value to delete: ";
            cin >> value;
            bst.deleteValue(value);
            break;
        }
        case 3:{
            cout << "Enter value to search: ";
            cin >> value;
            bst.searchValue(value);
            break;
        }
        case 4:{
            bst.findSmallest();
            break;
        }
        case 5 :{
            bst.findLargest();
            break;
        }
        case 6:{
            bst.displayPreorder();
            break;
        }
        case 7:{
            bst.displayInorder();
            break;
        }
        case 8:{
            bst.displayPostorder();
            break;
        }
        case 9:{
            cout << "\nExiting program...";
            break;
        }
        }
    } while (choice != 9);

    return 0;
}
