#include <iostream>
#include <fstream>
#include <string>
using namespace std;

#include "Package.h"
#include "TwoDayPackage.h"
#include "OvernightPackage.h"

void clearInput()
{
    cin.clear();
    cin.ignore(1000, '\n');
}

void logPackage(ofstream& outputFile, Package* objPtr) //Helper function: writes the details of a single package object into a .txt file.
{
    outputFile << "\nPackage Type: " << objPtr->getPckgType() << endl;

    outputFile << "\nSender Name: " << objPtr->getSndrName() << endl;
    outputFile << "Sender Address: " << objPtr->getSndrAddress() << endl;
    outputFile << "Sender City: " << objPtr->getSndrCity() << endl;
    outputFile << "Sender ZIP: " << objPtr->getSndrZip() << endl;

    outputFile << "\nRecipient Name: " << objPtr->getRecpntName() << endl;
    outputFile << "Recipient Address: " << objPtr->getRecpntAddress() << endl;
    outputFile << "Recipient City: " << objPtr->getRecpntCity() << endl;
    outputFile << "Recipient ZIP: " << objPtr->getRecpntZip() << endl;

    outputFile << "\nWeight: " << objPtr->getWeight() << " oz" << endl;
    outputFile << "Cost Per Ounce: $" << objPtr->getcostPerOunce() << endl;

    if (objPtr->getPckgType() == "TwoDay")
    {
        outputFile << "Flat Fee: $" << objPtr->getExtraCost() << endl;
    }
    else if (objPtr->getPckgType() == "Overnight")
    {
        outputFile << "Extra Fee Per Ounce: $" << objPtr->getExtraCost() << endl;
    }

    outputFile << "\nFinal Shipping Cost: $" << objPtr->calculateCost() << endl;
    outputFile << endl;

}

Package* createPackage()
{   
    Package* localPtr = nullptr;

    string _sN, _sA, _sC, _SZ;
    
    string _rN, _rA, _rC, _RZ;

    double _wght, _cPO;
    
    string _pType;

    double _fFee, _efPO;

    cout << "\nEnter sender's name: ";
    getline(cin, _sN);


    cout << "\nEnter sender's address: ";
    getline(cin, _sA);


    cout << "\nEnter sender's city: ";
    getline(cin, _sC);


    cout << "\nEnter sender's ZIP code: ";
    cin >> _SZ;
    while (_SZ.length() != 5)
    {
        cout << "\nZIP codes are 5 digits long. Enter again: ";
        cin >> _SZ;
    }

    cin.ignore(1000, '\n');


    cout << "\nEnter recipient's name: ";
    getline(cin, _rN);

    cout << "\nEnter recipient's address: ";
    getline(cin, _rA);

    cout << "\nEnter recipient's city: ";
    getline(cin, _rC);

    cout << "\nEnter recipient's ZIP code: ";
    cin >> _RZ;
    while (_RZ.length() != 5)
    {
        cout << "\nZIP codes are 5 digits long. Enter again: ";
        cin >> _RZ;
    }


    cout << "\n---Package types--- \n1. Ordinary \n2. TwoDay \n3. Overnight \nEnter the package type: ";
    cin >> _pType;
    while( _pType != "Ordinary" && _pType != "TwoDay" && _pType != "Overnight")
    {
        cout << "\nEnter a type from the list above: ";
        cin >> _pType;
    }

    cout << "\nEnter the weight (oz) of the package: ";
    cin >> _wght;
    while( _wght <= 0)
    {
        cout << "\nEnter a value greater than 0: ";
        cin >> _wght;
    }

    cout << "\nEnter the cost per ounce: ";
    cin >> _cPO;
    while( _cPO <= 0)
    {
        cout << "\nEnter a value greater than 0: ";
        cin >> _cPO;
    }


    if (_pType == "Ordinary")
    {
        localPtr = new Package(_sN, _sA, _sC, _SZ, _rN, _rA, _rC, _RZ, _wght, _cPO, _pType);
    }

    else if (_pType == "TwoDay")
    {
        cout << "\nEnter the flat fee: ";
        cin >> _fFee;
        while( _fFee <= 0)
        {
            cout << "\nEnter a value greater than 0: ";
            cin >> _fFee;
        }

        localPtr = new TwoDayPackage(_fFee, _sN, _sA, _sC, _SZ, _rN, _rA, _rC, _RZ, _wght, _cPO, _pType);
    }

    else 
    {
        cout << "\nEnter the extra fee per ounce: ";
        cin >> _efPO;
        while( _efPO <= 0)
        {
            cout << "\nEnter a value greater than 0: ";
            cin >> _efPO;
        }

        localPtr = new OvernightPackage(_efPO, _sN, _sA, _sC, _SZ, _rN, _rA, _rC, _RZ, _wght, _cPO, _pType);
    }

    return localPtr;

}

int main()
{
    bool running = true;
    Package* pObjPtr;

    int logNumber = 1;

    while(running)
    {   
        int choice;
        int packageCount;
        double totalCost = 0.0;

        cout << "\n1. Scan a package \n2. Scan multiple packages \n3. Quit" << endl;
        cout << "\nChoose an option from above: ";
        cin >> choice;

        if (cin.fail())
        {
            clearInput();
            cout << "\nInvalid menu option. Please enter 1, 2, or 3." << endl;
            continue;
        }

        cin.ignore(1000, '\n');

        switch (choice)
        {

            case 1:
            {
                pObjPtr = createPackage();
                cout << "\nShipping cost: " << pObjPtr->calculateCost() << endl;

                string fileName = "OrderLog_" + to_string(logNumber) + ".txt"; //Setting the name of the file
                ofstream outFile(fileName); //Creating and opening the file

                outFile << "Single Package Transaction Log" << endl; // ----Writing into the file----
                outFile << "------------------------------" << endl; // ----Writing into the file----

                logPackage(outFile, pObjPtr); //Calling the helper function

                outFile.close(); //Saving and closing the file

                logNumber++;

                delete pObjPtr;
                pObjPtr = nullptr;

                break;
            }

            
            case 2:
            { 
                cout << "\nHow many packages do you want to scan: ";
                cin >> packageCount;
                while(packageCount <= 0)
                {
                    cout << "\nEnter a value greater than 0: ";
                    cin >> packageCount;
                }

                string fileName = "OrderLog_" + to_string(logNumber) + ".txt"; //Setting the name of the file
                ofstream outFile(fileName); //Creating and opening a file
                outFile << "Multiple Package Transaction Log" << endl; // ----Writing into the file----
                outFile << "--------------------------------" << endl; // ----Writing into the file----

                for(int i = 1; i <= packageCount; i++)
                {
                    cin.ignore(1000, '\n');

                    cout << "\n--- Package number " << i << " ---" << endl;

                    pObjPtr = createPackage();
                    cout << "\nPackage type: " << pObjPtr->getPckgType() <<  " | Shipping cost: "  << pObjPtr->calculateCost() << endl;
                    totalCost += pObjPtr->calculateCost();

                    outFile << "\nPackage #" << i << endl; // ----Writing into the file----
                    outFile << "----------" << endl; // ----Writing into the file----
                    logPackage(outFile, pObjPtr); //Calling the helper function

                    delete pObjPtr;
                    pObjPtr = nullptr;
                }

                cout << "\nTotal shipping cost: " << totalCost;

                outFile << "\nTotal cost of all packages: $" << totalCost; // ----Writing into the file----

                outFile.close(); //Saving and closing the file.

                logNumber++;

                break;
            }

            
            case 3:
            {
                cout << "\nGood Bye!";
                running = false;
                break;
            }
            
            default:
            {   
                cout << "\nInvalid menu option. Please enter 1, 2, or 3." << endl;
                break;
            }
        
        }

    }
    

    return 0;
}
