class Solution {
  public:
    int product(vector<int> &arr) {
        // code here
        
        
        long mod = 1000000007;
        
         long mul = arr[0];
    
        int i;
     
        for(i=1;i< arr.size();i++){
            
            mul = (mul*arr[i]) % mod;
        }
        
        
            return mul;
    }
    
};