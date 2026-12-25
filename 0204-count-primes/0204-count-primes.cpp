class Solution {
public:
    int countPrimes(int n) {
        if(n <= 1) return 0;
        int cnt = 0;
        vector<bool> prime(n, true);
        prime[0] = false;
        prime[1] = false;
        for(int i=2;i<n;i++){
            if(prime[i]==true){
                for(long long j = 1LL*i*i; j < n; j += i){
                    prime[j]=false;
                }
            }
            if(prime[i]==true) cnt++;
        }

        return cnt;
    }
};