/* D1: Implementation of Binary Search Tree (insert, search, delete, display) */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node *createNode(int val) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct Node *insert(struct Node *root, int val) {
    if (root == NULL) return createNode(val);
    if (val < root->data) root->left = insert(root->left, val);
    else if (val > root->data) root->right = insert(root->right, val);
    else printf("%d already exists (duplicates not allowed)\n", val);
    return root;
}

int search(struct Node *root, int val) {
    if (root == NULL) return 0;
    if (val == root->data) return 1;
    if (val < root->data) return search(root->left, val);
    return search(root->right, val);
}

struct Node *findMin(struct Node *root) {
    while (root->left != NULL) root = root->left;
    return root;
}

struct Node *deleteNode(struct Node *root, int val) {
    struct Node *temp;
    if (root == NULL) return NULL;
    if (val < root->data) root->left = deleteNode(root->left, val);
    else if (val > root->data) root->right = deleteNode(root->right, val);
    else {
        if (root->left == NULL) {            /* 0 or 1 child (right) */
            temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL) {           /* 1 child (left) */
            temp = root->left;
            free(root);
            return temp;
        }
        temp = findMin(root->right);         /* 2 children */
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

void inorder(struct Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct Node *root = NULL;
    int choice, val;
    while (1) {
        printf("\n1.Insert  2.Search  3.Delete  4.Display (Inorder)  5.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &val); root = insert(root, val); break;
            case 2: printf("Enter value to search: "); scanf("%d", &val);
                    if (search(root, val)) printf("%d found in the tree\n", val);
                    else printf("%d not found in the tree\n", val);
                    break;
            case 3: printf("Enter value to delete: "); scanf("%d", &val);
                    if (search(root, val)) { root = deleteNode(root, val); printf("%d deleted\n", val); }
                    else printf("%d not found in the tree\n", val);
                    break;
            case 4: if (root == NULL) printf("Tree is empty\n");
                    else { printf("Inorder: "); inorder(root); printf("\n"); }
                    break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
