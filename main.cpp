#include "salesmanagement.h"
using namespace std;

int main() {
    cout << "=== COFFEE SHOP MONTHLY SALES MANAGEMENT ===\n\n";

    // (10 pts) Create first month using parameterized constructor
    MonthlySales *month1 = new MonthlySales("January", 150000, 30000, 0.10);
    cout << "Sales for the month of " << month1->getMonthName() << " is created\n";
    month1->showSalesInfo();

    // (10 pts) Create second month using default constructor and setters
    MonthlySales *month2 = new MonthlySales();
    month2->setMonthName("February");
    month2->setGrossSales(120000);
    month2->setExpenses(25000);
    month2->setTaxRate(0.08);
    month2->computeNetSales();
    cout << "Sales for the month of " << month2->getMonthName() << " is created\n";
    month2->showSalesInfo();

    // (10 pts) Create another month sale
    MonthlySales *month3 = new MonthlySales("March", 300500, 15000, 0.10);
    cout << "Sales for the month of " << month3->getMonthName() << " is created\n";
    month3->showSalesInfo();

    // (10 pts) Operator overloading demo
    MonthlySales result1 = *month1 + *month2;
    result1.showSalesInfo();

    MonthlySales result2 = *month1 - *month2;
    result2.showSalesInfo();

    MonthlySales result3 = *month1 * *month2;
    result3.showSalesInfo();

    MonthlySales result4 = *month1 / *month2;
    result4.showSalesInfo();

    // (10 pts) Comparison Operators
    if (month2->getNetSales() > month3->getNetSales()) {
        cout << "Declining Profit!\n\n";
    } else if (month2->getNetSales() < month3->getNetSales()) {
        cout << "Increasing Profit!\n\n";
    }

    // (5 pts) Test destructor
    delete month1;
    delete month2;
    delete month3;

    cout << "\n=== END OF TRANSACTION ===\n" << endl;
    return 0;
}


