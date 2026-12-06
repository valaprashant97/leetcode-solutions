
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

/**
 * Note: The returned array must be malloced.
 */
void findPaths(struct TreeNode* root, char* path,
               char** result, int* count) {
    
    if (root == NULL)
        return;

    char temp[20];
    sprintf(temp, "%d", root->val);

    strcat(path, temp);

    // If leaf node, save the path
    if (root->left == NULL && root->right == NULL) {
        result[*count] = malloc(strlen(path) + 1);
        strcpy(result[*count], path);
        (*count)++;
        return;
    }

    strcat(path, "->");

    char leftPath[1000];
    strcpy(leftPath, path);
    findPaths(root->left, leftPath, result, count);

    char rightPath[1000];
    strcpy(rightPath, path);
    findPaths(root->right, rightPath, result, count);
}

char** binaryTreePaths(struct TreeNode* root,
                       int* returnSize) {
    
    char** result = malloc(100 * sizeof(char*));
    *returnSize = 0;

    char path[1000] = "";

    findPaths(root, path, result, returnSize);

    return result;
}