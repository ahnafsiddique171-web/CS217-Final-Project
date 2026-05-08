#include "Package.h"

Package::Package(string sN, string sA, string sC, string SZ, 
                string rN, string rA, string rC, string RZ, 
                double wght, double cPO, string pType)
        {
            senderName = sN;
            senderAddress = sA;
            senderCity = sC;
            senderZip = SZ;

            recipientName = rN;
            recipientAddress = rA;
            recipientCity = rC;
            recipientZip = RZ;

            weight = wght;
            if (weight <= 0)
            {
                weight = 0.1;
            }

            costPerOunce = cPO;
            if (costPerOunce <= 0)
            {
                costPerOunce = 0.1;
            }

            packageType = pType;
        }

double Package::calculateCost() const
            {
                return (weight * costPerOunce);
            }

string Package::getSndrName() const
            {
                return senderName;
            }

string Package::getSndrAddress() const
            {
                return senderAddress;
            }

string Package::getSndrCity() const
            {
                return senderCity;
            }

string Package::getSndrZip() const
            {
                return senderZip;
            }

string Package::getRecpntName() const
            {
                return recipientName;
            }

string Package::getRecpntAddress() const
            {
                return recipientAddress;
            }

string Package::getRecpntCity() const
            {
                return recipientCity;
            }

string Package::getRecpntZip() const
            {
                return recipientZip;
            }

double Package::getWeight() const
            {
                return weight;
            }

double Package::getcostPerOunce() const
            {
                return costPerOunce;
            }

string Package::getPckgType() const
            {
                return packageType;
            }

double Package::getExtraCost() const
            {
                return 0.0;
            }
        