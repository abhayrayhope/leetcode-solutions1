class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int a[nums.size()];
         int l=nums.size();
         int i=0;
         int x=k%l;
         k=x;
        
        while(x>0)
        {  int y=(l-x);
            a[i++]=nums[y++];
            x--;

        }
        
   for(int j=i;j<l;j++)  
   {
     a[j]=nums[j-k];
   }

 for(int j=0;j<l;j++)
 {
    nums[j]=a[j];
 }
    }
};