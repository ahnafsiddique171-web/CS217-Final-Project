#include "OvernightPackage.h"

OvernightPackage::OvernightPackage(double eFPO, string sN, string sA, string sC, string SZ, 
                                    string rN, string rA, string rC, string RZ, double wght, 
                                    double cPO, string pType)
                :Package( sN, sA, sC, SZ, rN, rA, rC, RZ, wght, cPO, pType)
        
                {
                    extraFeePerOunce = eFPO;

                    if (extraFeePerOunce <= 0)
                    {
                        extraFeePerOunce = 0.1;
                    }
                }

double OvernightPackage::calculateCost() const
                        {
                            return ( weight * (costPerOunce + extraFeePerOunce) );
                        }

double OvernightPackage::getExtraCost() const
                        {
                            return extraFeePerOunce;
                        }