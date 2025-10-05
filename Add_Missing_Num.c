int missingNumber(int* nums, int numsSize) {
    int xor_all = 0;
    int xor_arr = 0;

    // XOR of all numbers from 0 to n
    for (int i = 0; i <= numsSize; i++) {
        xor_all ^= i;
    }

    // XOR of all elements in nums
    for (int i = 0; i < numsSize; i++) {
        xor_arr ^= nums[i];
    }

    // The missing number is the XOR difference
    return xor_all ^ xor_arr;
}
