int findMin(int* nums, int numsSize) {
    int left = 0;
    int right = numsSize - 1;

    while (left < right){
        int med = (left + right) / 2;

        if(nums[med] > nums[right]){
            left = med + 1;
        }
        else{
        right = med;
        }
    }
    return nums[right];
}


