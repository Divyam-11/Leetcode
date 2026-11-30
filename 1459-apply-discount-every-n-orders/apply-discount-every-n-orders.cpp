class Cashier
{
public:
    int customerCount = 0;
    unordered_map<int, int> mp;
    int n;
    double discount;
    Cashier(int n, int discount, vector<int> &products, vector<int> &prices)
    {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++)
        {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount)
    {
        customerCount++;
        double bill = 0;
        for (int i = 0; i < product.size(); i++)
        {
            double price = mp[product[i]];
            bill +=   price * amount[i];
        }
        if (customerCount % n == 0)
        {
            bill = bill * ((100 - discount) / 100);
        }
        return bill;
    }
};