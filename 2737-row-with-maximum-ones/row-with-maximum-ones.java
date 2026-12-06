class Solution {
    public int occurences1(int[][] arr,int rowindex){
        int m=arr.length;
        int n=arr[0].length;
        int ans=-1;

        if(arr[rowindex][n-1]==0){
            return n;
        }
        else{
            int start=0;
            int end=n-1;

            while(start<=end){
                int mid=start+(end-start)/2;

                if(arr[rowindex][mid]==0){
                    start=mid+1;
                }
                else{
                    ans=mid;
                    end=mid-1;
                }
            }
        }

        return ans;
    }
    public int[] rowAndMaximumOnes(int[][] mat) {
        int m=mat.length;
        int n=mat[0].length;
        int row_no=-1;
        int maxiCount=-1;

        for (int i = 0; i < mat.length; i++) {
           Arrays.sort(mat[i]);
       }

        for(int row=0;row<m;row++){
            int firstoccurence_one=occurences1(mat,row);
            int countOne=n-firstoccurence_one;

            if(countOne>maxiCount){
                maxiCount=countOne;
                row_no=row;
            }


        }

        int[] ans=new int[2];
        ans[0]=row_no;
        ans[1]=maxiCount;

        return ans;

        
        
    }
}