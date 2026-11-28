class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        if(numbers.empty()) return {};

        int right = numbers.size()-1;
        int left = 0;

         while(left <= right){
            int result = numbers[left] + numbers[right];
            if(isTarget(result,target)) return {left+1 , right+1};
            if(result < target){
                left++;

            }else{
                right--;
            }
         }

         return {};
    };

    bool isTarget(int target , int result){
        return result == target;
    };
};
