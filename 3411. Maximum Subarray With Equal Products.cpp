class Solution {
public:
    int maxLength(vector<int>& nums) {
        int moli = 0;

        for(int i = 0; i < nums.size(); i++) {
            long long prod = 1;
            long long l = 1;
            long long g = 0;

            for(int j = i; j < nums.size(); j++) {

                if(prod > LLONG_MAX / nums[j])
                    break;

                prod *= nums[j];

                l = lcm(l, (long long)nums[j]);
                g = gcd(g, (long long)nums[j]);

                if(l > LLONG_MAX / g)
                    break;

                if(prod == l * g) {
                    moli = max(moli, j - i + 1);
                }
            }
        }

        return moli;
    }
};
