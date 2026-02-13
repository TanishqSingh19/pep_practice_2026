class Solution {
  public:
    void selectionSort(vector<int> &arr) {
        int min_index;
        int n = arr.size();
        for(int i=0; i<n-1; i++){
            min_index = i;
            for(int j = i+1; j<n; j++){
                if(arr[j]<arr[min_index]){
                    min_index = j;
                }
            }
            swap(arr[min_index], arr[i]);
        }
    }
};
