class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        int m = primes.size();
        vector<long long> v(n, 1);
        vector<int> idx(m, 0);

        for(int i = 1; i < n; i++) {
            long long mn = LLONG_MAX;

            for(int j = 0; j < m; j++)
                mn = min(mn, 1LL * primes[j] * v[idx[j]]);

        v[i] = mn;

            for(int j = 0; j < m; j++)
                if(1LL * primes[j] * v[idx[j]] == mn)
                    idx[j]++;
        }

        return v[n-1];
    }
};