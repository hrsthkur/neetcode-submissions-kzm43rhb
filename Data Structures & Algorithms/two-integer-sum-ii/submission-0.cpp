class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        for(int i=0;i<n;i++){
            int req = target-numbers[i];
            int si = i+1, ei = n-1;
           while(si <= ei){
            int mid = (si + ei)/2;
            if(numbers[mid] == req) return {i+1,mid+1};
            else if( numbers[mid] < req) si = mid + 1;
            else ei = mid-1;
           }
        }
        return {};
    }
};
