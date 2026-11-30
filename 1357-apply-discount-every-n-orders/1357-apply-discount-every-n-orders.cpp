class Cashier {
public:
    int n,discount,cnt;
    unordered_map<int,int>pr;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        cnt=0;
        for(int i=0;i<products.size();i++){
            pr[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bi = 0;
        for (int i=0;i<product.size();i++) {
            bi+=(double)amount[i]*pr[product[i]];
        }
        if (cnt%n==0) {
            bi=bi*(100-discount)/100.0;
        }
        return bi;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */