class Solution {
public:
    string kthDistinct(vector<string>& arr, int m) {
        int n = arr.size();
        vector<string>arrr = arr;

        for(int i = 0; i<n; i++){
            for(int j = i+1; j<n; j++){
                if(arr[i] == arr[j]){
                    arrr[i] = "1";
                    arrr[j] = "1";
                }
            }
        }
        int val = 0;
        int ans = 0;
        string s = "";
        for(int k = 0; k<n; k++){
            if(arrr[k]!= "1"){
                val++;
            }
            if(val == m){
                s = s + arrr[k];
                break;
            }
        }
        return s;
    }
};