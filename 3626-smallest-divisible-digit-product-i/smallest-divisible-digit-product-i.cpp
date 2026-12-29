class Solution {
public:
    int find(int n){
        int product=1;
        while(n){
            product*=(n%10);
            n/=10;
        }
        return product;
    }
    int smallestNumber(int n, int t) {
        int x=n;
        while(true){
            int product=find(x);
            if(product%t==0){
                return x;
                break;
            }
            x++;
        }
        return -1;
        
    }
};