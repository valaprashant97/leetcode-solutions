void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;

    // 1. Shift all non-zero elements forward
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos] = nums[i];
            insertPos++;
        }
    }

    // 2. Fill remaining positions with zeroes
    while (insertPos < numsSize) {
        nums[insertPos] = 0;
        insertPos++;
    }
}