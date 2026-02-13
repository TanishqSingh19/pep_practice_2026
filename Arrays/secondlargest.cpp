class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int MX = arr[0];
        int secMX = -1;

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] > MX) {
                secMX = MX;
                MX = arr[i];
            }
            else if(arr[i] < MX && arr[i] > secMX) {
                secMX = arr[i];
            }
        }
        return secMX;
    }
};