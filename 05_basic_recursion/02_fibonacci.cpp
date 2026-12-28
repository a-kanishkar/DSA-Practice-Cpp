class Solution {
public:
    int fib(int n) {
        if(n<=1){
            return n;
        }
        return fibRecursive(0,1,2,n);
    }
    int fibRecursive(int i, int j, int current, int n){
       int next_value=i+j;
       if(current==n){
        return next_value;
       }
       current++;
       return fibRecursive(j, next_value, current, n);
    }
};
