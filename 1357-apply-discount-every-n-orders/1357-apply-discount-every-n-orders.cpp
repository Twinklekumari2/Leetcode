class Cashier {
public:
    int n, discount;
    unordered_map<int, int> parallel;
    int count = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0; i < prices.size(); i++){
            parallel[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        cout << count << endl;

        int total = 0;
        for(int i = 0; i < amount.size(); i++){
            int price = parallel[product[i]];;
            total += (amount[i] * price);
            cout << total << endl;
        }
        double bill  = total;
        if(count == n){
            count = 0;
            bill = total * ((100 - discount)/100.00);
            cout << bill << endl;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */