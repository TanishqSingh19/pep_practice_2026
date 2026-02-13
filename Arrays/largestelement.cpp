class Solution {
  public:
    int largest(vector<int> &arr) {
    int n = arr.size();
    int MX = 0;
    for(int i = 0; i<n; i++){
        MX = max(MX,arr[i]);
    }
      return MX;  
    }
};