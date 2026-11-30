/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* selfDividingNumbers(int left, int right, int* returnSize) {
    int *ans = malloc((right - left + 1) * sizeof(int));
    *returnSize = 0;

    for (int i = left; i <= right; i++) {
        int n = i;
        int valid = 1;

        while (n > 0) {
            int digit = n % 10;

            if (digit == 0 || i % digit != 0) {
                valid = 0;
                break;
            }

            n /= 10;
        }

        if (valid) {
            ans[(*returnSize)++] = i;
        }
    }

    return ans;
}