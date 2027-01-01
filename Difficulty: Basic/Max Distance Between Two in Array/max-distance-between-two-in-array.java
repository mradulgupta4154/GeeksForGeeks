class Solution {
    public int getCount(int[] arr, int x, int y) {
        // code here
        int a=Integer.MAX_VALUE,b=-1;
        for(int i=0;i<arr.length;i++){
            if(arr[i]==x){
                a=Math.min(a,i);
            }
            if(arr[i]==y){
                b=Math.max(b,i);
            }
        }
        if(a==Integer.MAX_VALUE || b==-1){
            return -1;
        }
        if(a==b){
            return -1;
        }
        return b-a-1;
    }
}