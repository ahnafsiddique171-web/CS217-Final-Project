#ifndef PACKAGE_H
#define PACKAGE_H

#include <iostream>
#include <string>
using namespace std;


class Package
{
    protected:

        string senderName, senderAddress, senderCity, senderZip;
        string recipientName, recipientAddress, recipientCity, recipientZip;

        double weight, costPerOunce;
        
        string packageType;

    public:

        Package(string sN, string sA, string sC, string SZ, 
                string rN, string rA, string rC, string RZ, 
                double wght, double cPO, string pType);

        virtual double calculateCost() const;

        string getSndrName() const;
        string getSndrAddress() const;
        string getSndrCity() const;
        string getSndrZip() const;

        string getRecpntName() const;
        string getRecpntAddress() const;
        string getRecpntCity() const;
        string getRecpntZip() const;

        double getWeight() const;
        double getcostPerOunce() const;

        string getPckgType() const;

        virtual double getExtraCost() const;

};

#endif