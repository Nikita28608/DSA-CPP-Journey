class Solution {
  public:
    int multiply(vector<int> &arr) {
        // code here
        vector<int> left;
        vector<int> right;
        int n=arr.size();
        int mid=n/2;
        for(int i=0;i<mid;i++){
            left.push_back(arr[i]);
        }
        for(int i=mid;i<n;i++){
            right.push_back(arr[i]);
        }
        int suml=0;
        int sumr=0;
        for(int i=0;i<left.size();i++){
            suml+=left[i];
        }
        for(int i=0;i<right.size();i++){
            sumr+=right[i];
        }
        int product;
        product=suml*sumr;
        return product;
    }
};