class Cashier {
public:
    int n, discount, cnt = 0;
    int price[201];

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double total = 0;
        for (int i = 0; i < product.size(); i++) {
            total += price[product[i]] * amount[i];
        }
        if (cnt % n == 0) {
            total = total * (100 - discount) / 100.0;
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */