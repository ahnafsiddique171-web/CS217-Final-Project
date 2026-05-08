#ifndef OVERNIGHTPACKAGE_H
#define OVERNIGHTPACKAGE_H

#include "Package.h"

class OvernightPackage: public Package
{
    private:

        double extraFeePerOunce;

    public:

        OvernightPackage(double eFPO, string sN, string sA, string sC, string SZ, 
                        string rN, string rA, string rC, string RZ, double wght, 
                        double cPO, string pType);

        double calculateCost() const override;

        double getExtraCost() const override;

};

#endif