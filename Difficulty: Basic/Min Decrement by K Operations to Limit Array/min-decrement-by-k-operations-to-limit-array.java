class Solution {
    public int minOps(int[] arr, int k) {
        // code here
        int a=0;
        for(int i=0;i<arr.length;i++){
            while(arr[i]>k){
                arr[i]-=k;
                a++;
            }
            
        }
        return a;
        
    }
}