#ifndef SALESMANAGEMENT_H_INCLUDED
#define SALESMANAGEMENT_H_INCLUDED
#include <string>
#include <iostream>
using namespace std;

class MonthlySale{
private:
    string monthName;
    double grossSale;
    double expenses;
    double taxRate;
    double netSales;
    static int monthCount;

public:
    //constructor
    MonthlySale(); // default
    MonthlySale(string name, double gross, double exp, double tax); //parameterized
    MonthlySale (const MonthlySale &m); //copy

    //destructor
    ~MonthlySale();

    //static function
    void static TotalMonth();

    //setter
    void setMonthName(string name);
    void setGrossSale (double g);
    void setExpenses (double e);
    void setTaxRate(double t);

    // getters
    string getMonthName();
    double getNetSale();

    // compute net sale
    void computeNetSale();

    //display
    void showSalesInfo();

    //operators
    MonthlySale operator+(MonthlySale &m);
    MonthlySale operator- (MonthlySale &m);
    MonthlySale operator * (MonthlySale &m);
    MonthlySale operator / (MonthlySale &m);

    // boolean
    bool operator > (MonthlySale &m);
    bool operator < (MonthlySale &m);

};


#endif // SALESMANAGEMENT_H_INCLUDED
