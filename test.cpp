#include <iostream>
#include <iomanip>
using namespace std;

#include "Package.h"
#include "TwoDayPackage.h"
#include "OvernightPackage.h"

int main()
{
    cout << fixed << setprecision(2);

    Package ordinaryPackage(
        "John Smith",
        "100 Main Street",
        "Hoboken",
        "07030",
        "Mary Johnson",
        "200 Oak Avenue",
        "Jersey City",
        "07302",
        10.0,
        0.50,
        "Ordinary"
    );


    TwoDayPackage twoDayPackage(
        5.00,
        "Alice Brown",
        "300 River Road",
        "Newark",
        "07102",
        "David Wilson",
        "400 Pine Street",
        "Paterson",
        "07501",
        12.0,
        0.60,
        "TwoDay"
    );

  
    OvernightPackage overnightPackage(
        0.25,
        "Sarah Lee",
        "500 Maple Drive",
        "Trenton",
        "08608",
        "Michael Davis",
        "600 Cedar Lane",
        "Camden",
        "08102",
        8.0,
        0.75,
        "Overnight"
    );

    cout << "Package Type: " << ordinaryPackage.getPckgType()
         << " | Cost: $" << ordinaryPackage.calculateCost() << endl;

    cout << "Package Type: " << twoDayPackage.getPckgType()
         << " | Cost: $" << twoDayPackage.calculateCost() << endl;

    cout << "Package Type: " << overnightPackage.getPckgType()
         << " | Cost: $" << overnightPackage.calculateCost() << endl;

    return 0;
}
