
class ProductOfNumbers {
public:
    vector<int> moli = {1};
    ProductOfNumbers() {}

    void add(int num) {
        if (num == 0)
            moli = {1};
        else {
            moli.push_back(moli.back() * num);
        }
    }

    int getProduct(int k) {

        int n = moli.size();
        if (k >= n) {
            return 0;
        }
        return moli[n - 1] / moli[n - k - 1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */
