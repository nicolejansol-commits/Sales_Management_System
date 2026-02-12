#include "salesmanagement.h
using namespace std;

int MonthlySale :: monthCount= 0;

// deafault
MonthlySale:: MonthlySale() {
monthName = "";
grossSale = 0;
expenses =0;
taxRate = 0;
netSale =0;
monthCount++;
}

 //parameterized
MonthlySale:: MonthlySale (string name , double g, double e, double t){
monthName = name;
grossSale = g;
expenses = e;
taxRate = t;
computeNetSale();
monthCount++;
}

// copy

MonthlySale :: MonthlySale(const MonthlySale &m){
monthName =m.monthName;
grossSale = m.grossSale;
expenses = m.expenses;
taxRate = m.taxRate;
netSale = m.netSale;
monthCount++;
cout << "Sales for the month of " << monthName << " is created\n" << endl;
}

// destructor
MonthlySale :: ~MonthlySale(){
cout<< "Monthly record for " << monthName << "deleted" << endl;
monthCount--;
}

// static function
void static



















