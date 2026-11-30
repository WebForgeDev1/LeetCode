int maxSubArray(int* nums, int numsSize) {
    int sum_n = 0;
    int max = nums[0];

    for(int i = 0; i < numsSize; i++){
        if(sum_n < 0){
            sum_n = 0;
        }
        sum_n = sum_n + nums[i];
        if(sum_n > max){
            max = sum_n;
        }
    }
    return max;

}