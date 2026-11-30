class Cashier {
public:
    vector<int> products,prices;
    int n,dis;
    Cashier(int n1, int discount, vector<int>& products1, vector<int>& prices1) {
        products=products1;
        prices=prices1;
        n=n1;
        dis = discount;
    }
    int cnt=0;
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0;
        for(int i=0;i<product.size();i++){
            for(int j=0;j<products.size();j++){
                if(product[i] == products[j]){
                    bill += amount[i]*prices[j];
                }
            }
        }
        if(cnt%n == 0){
            bill = bill*((100.0-dis)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */