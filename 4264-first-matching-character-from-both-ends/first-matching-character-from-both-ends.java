class Solution {
    public int firstMatchingIndex(String s) {
        int n=s.length();
        int i=0;
        int j=n-i-1;
        

        while(i<=j){
            if(s.charAt(i)==s.charAt(j) && j==n-i-1){
                return i;
            }
            i++;
            j--;
        }

        return -1;
        
    }
}