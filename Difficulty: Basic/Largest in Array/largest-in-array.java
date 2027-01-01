class Solution {
    public static int largest(int[] arr) {
        // code here
        int x=Integer.MIN_VALUE;
        for(int i=0;i<arr.length;i++){
            if(arr[i]>x){
                x=arr[i];
            }
        }
        return x;
    }
}
