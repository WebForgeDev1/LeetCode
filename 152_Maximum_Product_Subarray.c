int maxProduct(int* nums, int numsSize) {
    int left_n = 1;
    int right_n = 1;
    int max_value = nums[0];


    for(int i = 0; i < numsSize; i++){
        if(left_n == 0){
            left_n = 1;
        }
        if(right_n == 0){
            right_n = 1;
        }

        right_n = right_n * nums[i];
        left_n = left_n * nums[numsSize - i - 1];

        if(right_n > left_n){
            if(right_n > max_value){
                max_value = right_n;
            }
            max_value = max_value;
        }

        else if(left_n > right_n){
            if(left_n > max_value){
                max_value = left_n;
            }
            max_value = max_value;
        }
        else if(left_n == right_n){
            if(left_n > max_value){
                max_value = left_n;
            }
            max_value = max_value;
        }
        
    }
    return max_value;
}