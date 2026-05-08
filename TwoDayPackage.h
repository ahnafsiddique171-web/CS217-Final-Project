#ifndef TWODAYPACKAGE_H
#define TWODAYPACKAGE_H

#include "Package.h"

class TwoDayPackage: public Package
{
    private:

        double flatFee;

    public:

        TwoDayPackage(double fFee, string sN, string sA, string sC, string SZ, 
                    string rN, string rA, string rC, string RZ, double wght, 
                    double cPO, string pType);

        double calculateCost() const override;

        double getExtraCost() const override;

};

#endif