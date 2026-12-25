class Solution {
  public:
    vector<int> xorArray(vector<int>& arr) {
        // code here
        vector<int>ans;
        int n=arr.size();
        for(int i=0;i<n-1;i++){
            arr[i]=arr[i]^arr[i+1];
            ans.push_back(arr[i]);
        }
        ans.push_back(arr[n-1]);
        return ans;
    }
};