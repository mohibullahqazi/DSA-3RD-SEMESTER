#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* insert(Node* root, int val) {
    if (root == NULL) {
        return new Node(val);
    }

    if (val < root->data) {
        root->left = insert(root->left, val);
    }
    else if (val > root->data) {
        root->right = insert(root->right, val);
    }

    return root;
}

bool search(Node* root, int key) {
    if (root == NULL) {
        return false;
    }
    if (root->data == key) {
        return true;
    }

    if (key < root->data) {
        return search(root->left, key);
    }
    
    return search(root->right, key);
}

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int findMin(Node* root) {
    if (root == NULL) {
        cout << "Tree is empty!" << endl;
        return -1;
    }
    if (root->left == NULL) {
        return root->data;
    }
    return findMin(root->left);
}

int findMax(Node* root) {
    if (root == NULL) {
        cout << "Tree is empty!" << endl;
        return -1;
    }
    if (root->right == NULL) {
        return root->data;
    }
    return findMax(root->right);
}

int height(Node* root) {
    if (root == NULL) {
        return 0;
    }
    
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight) {
        return leftHeight + 1;
    } else {
        return rightHeight + 1;
    }
}

int countNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeafNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

int main() {
    Node* root = NULL;
    int choice, val;

    int sampleValues[] = {50, 30, 70, 20, 40, 60, 80};
    for (int v : sampleValues) {
        root = insert(root, v);
    }

do {
        cout << "\n===============================" << endl;
        cout << "    BST RECURSION OPERATIONS   " << endl;
        cout << "===============================" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Search Value" << endl;
        cout << "3. Inorder Traversal" << endl;
        cout << "4. Preorder Traversal" << endl;
        cout << "5. Postorder Traversal" << endl;
        cout << "6. Find Minimum Value" << endl;
        cout << "7. Find Maximum Value" << endl;
        cout << "8. Calculate Tree Height" << endl;
        cout << "9. Count Total Nodes" << endl;
        cout << "10. Count Leaf Nodes" << endl;
        cout << "11. Exit" << endl;
        cout << "Enter your choice: ";
        
        cin >> choice;

        // Check if the user entered letters or invalid input
        if (cin.fail()) {
            cin.clear(); // Clear the error state
            cin.ignore(10000, '\n'); // Discard bad input from buffer
            cout << "Invalid input! Please enter a number between 1 and 11." << endl;
            continue; // Skip rest of loop and restart menu
        }

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                root = insert(root, val);
                cout << val << " inserted successfully." << endl;
                break;

            case 2:
                cout << "Enter value to search: ";
                cin >> val;
                if (search(root, val)) {
                    cout << "Value " << val << " found in the BST." << endl;
                } else {
                    cout << "Value " << val << " not found in the BST." << endl;
                }
                break;

            case 3:
                cout << "Inorder Traversal: ";
                inorder(root);
                cout << endl;
                break;

            case 4:
                cout << "Preorder Traversal: ";
                preorder(root);
                cout << endl;
                break;

            case 5:
                cout << "Postorder Traversal: ";
                postorder(root);
                cout << endl;
                break;

            case 6:
                cout << "Minimum Value: " << findMin(root) << endl;
                break;

            case 7:
                cout << "Maximum Value: " << findMax(root) << endl;
                break;

            case 8:
                cout << "Height of the Tree: " << height(root) << endl;
                break;

            case 9:
                cout << "Total Nodes: " << countNodes(root) << endl;
                break;

            case 10:
                cout << "Total Leaf Nodes: " << countLeafNodes(root) << endl;
                break;

            case 11:
                cout << "Exiting program. Good luck with your viva!" << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 11);

    return 0;
}
