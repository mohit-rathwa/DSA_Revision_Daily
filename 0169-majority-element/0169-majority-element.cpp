class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n =   nums.size();
        int el = 0;
        int cnt = 0;

        for(auto num : nums){
            if(cnt == 0){
                el = num;
            }

            if(el == num) cnt++;
            else cnt--;
        }
        return el;
    }
};