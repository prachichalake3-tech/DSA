class Solution {
  public:
    void rearrange(vector<int> &arr) {
        // code here
        vector<int>pos;
        vector<int>neg;
        int i;
        
        for(i=0;i<arr.size();i++){
            
            if( arr[i]>=0){
                pos.push_back(arr[i]);
            }
            
            else{
                neg.push_back(arr[i]);
            }
        }
        
       
           int p = 0, n = 0, k = 0;

           
           while (p < pos.size() && n < neg.size()) {
               arr[k++] = pos[p++];
               arr[k++] = neg[n++];
           }

           
           while (p < pos.size()) {
               arr[k++] = pos[p++];
           }

          
           while (n < neg.size()) {
               arr[k++] = neg[n++];
           }
       
        

    }
};