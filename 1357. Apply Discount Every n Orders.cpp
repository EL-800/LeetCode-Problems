#include <bits/stdc++.h>

using namespace std;

class Cashier {
private:
    int n, currCustomer = 1, discount;
    unordered_map<int, int> productPrices;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++) 
            productPrices[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;
        for (int i = 0; i < product.size(); i++) 
            total += productPrices[product[i]] * amount[i];

        if (currCustomer == n) {
            total = total * ((double(100) - double(discount)) / double(100));
            currCustomer = 0;
        }   
        currCustomer++;        

        return total;
    }
};

int main() {
    return 0;
}