// whileLoops.cpp -- Calculate daily hotel payments
// CSIS 111-<Section Number>
// Jay F. Caraballo -- Lab 4

#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Jay F. Caraballo -- Lab 4" << endl << endl;

    // Variables
    int room;
    double baseCost, taxPercent, discountPercent;
    double tax, discount, actualPayment;
    double totalTax = 0, totalDiscount = 0, totalPayment = 0;

    ifstream inFile("whileLoopData.txt");
    ofstream outFile("Dailys.txt");

    if (!inFile) {
        cout << "Error opening input file!" << endl;
        return 1;
    }

    // Print header
    cout << left << setw(8) << "Room#"
        << setw(10) << "BaseCost"
        << setw(10) << "Tax"
        << setw(12) << "Discount"
        << setw(15) << "Actual Payment" << endl;

    outFile << left << setw(8) << "Room#"
        << setw(10) << "BaseCost"
        << setw(10) << "Tax"
        << setw(12) << "Discount"
        << setw(15) << "Actual Payment" << endl;

    // While loop to process file
    while (inFile >> room >> baseCost >> taxPercent >> discountPercent) {
        tax = baseCost * (taxPercent / 100);
        discount = baseCost * (discountPercent / 100);
        actualPayment = baseCost - tax - discount;
        actualPayment = baseCost - tax - discount;

        totalTax += tax;
        totalDiscount += discount;
        totalPayment += actualPayment;

        cout << fixed << setprecision(2);
        cout << setw(8) << room
            << "$" << setw(9) << baseCost
            << "$" << setw(9) << tax
            << "$" << setw(11) << discount
            << "$" << setw(14) << actualPayment << endl;

        outFile << fixed << setprecision(2);
        outFile << setw(8) << room
            << "$" << setw(9) << baseCost
            << "$" << setw(9) << tax
            << "$" << setw(11) << discount
            << "$" << setw(14) << actualPayment << endl;
    }

    // Totals footer
    cout << "\nTotals: "
        << "$" << totalTax << " (Tax), "
        << "$" << totalDiscount << " (Discount), "
        << "$" << totalPayment << " (Payments)" << endl;

    outFile << "\nTotals: "
        << "$" << totalTax << " (Tax), "
        << "$" << totalDiscount << " (Discount), "
        << "$" << totalPayment << " (Payments)" << endl;

    inFile.close();
    outFile.close();

    system("pause");
    return 0;
}
