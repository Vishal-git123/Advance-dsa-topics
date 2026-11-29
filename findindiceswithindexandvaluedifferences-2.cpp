//Approach 
//brute force approach is simple check all subarrays 

//optimal approach 
// we find maxnumber minnumber and maxindex and minindex in range till indexdifference and check value of max and min diff with current no and return if find valid pairs


class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) {
        
        int n  = nums.size();
        int mx = INT_MIN;
        int mn = INT_MAX;
        int mxi = -1;
        int mni = -1;
        if( n - indexDifference < 0){
            return {-1,-1} ;
        }
        for(int i = 0; i<n-indexDifference;i++){
            if(nums[i] < mn){
                mn = nums[i];
                mni = i;
            }
             if(nums[i] > mx){
                mx = nums[i];
                mxi = i;
            }

            if(abs(nums[i+indexDifference] - mx) >=  valueDifference){
                return {mxi,i+indexDifference};
            }
            if(abs(nums[i+indexDifference] - mn) >=  valueDifference){
                return {mni,i+indexDifference};
            }
        }
        return {-1,-1};
    }
};