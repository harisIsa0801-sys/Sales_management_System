#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Product {
    string name;
    int totalProduced;
    int defectItems;
    double efficiencyScore;
    double defectRate;
    string insight;
};

void analyzeProduction(Product &p) {
    p.defectRate = (double)p.defectItems / p.totalProduced * 100;
    p.efficiencyScore = 100.0 - p.defectRate;

if (p.efficiencyScore >= 90.0){
    p.insight = "EXCELLENT";
}else if (p.efficiencyScore >= 80.0){
    p.insight = "STABLE";
}else if (p.efficiencyScore >= 60 ){
    p.insight = "MARGINAL";
}else {
    p.insight = "BAD (ACTION REQUIRED)";
}
}

int main() {
    int numProducts;
    vector<Product> inventory;

    cout << "==========================================" << endl;
    cout << "   MANUFACTURING DATA ANALYTICS SYSTEM    " << endl;
    cout << "==========================================" << endl;

    cout << "Enter number of products to analyze: ";
    cin >> numProducts;
    cin.ignore();

    for (int i = 0; i < numProducts; i++) {
        Product temp;
        cout << "\nData Entry for Product #" << i + 1 << endl;
        cout << "Product Name: ";
        getline(cin, temp.name);
        cout << "Total Units Produced: ";
        cin >> temp.totalProduced;
        cout << "Total Defect Items: ";
        cin >> temp.defectItems;
        cin.ignore();

        analyzeProduction(temp);
        inventory.push_back(temp);
    }

    cout << "\n\n" << setfill('=') << setw(95) << "" << endl;
    cout << setfill(' ')<< left << setw(20) << "Product" 
         << setw(12) << "Total" 
         << setw(12) << "Defect" 
         << setw(15) << "Efficiency"
         << "Insight" << endl;

    cout<<setfill('-')<<setw(95)<<""<<endl;
         for (const auto& item : inventory) {
         cout<<setfill(' ')<<left<<setw(20)<<item.name
             << setw(12) << item.totalProduced 
             << fixed<<setprecision(2) << item.defectRate << "%"
             <<setw(7) << ""
             <<fixed<<setprecision(2)<<item.efficiencyScore<<"%"
             <<setw(8)<<""<<right<<item.insight<<endl;
             
    }

    cout<<setfill('=') << setw(95) << "" << endl;
    return 0;
}