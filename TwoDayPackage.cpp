#include "TwoDayPackage.h"

TwoDayPackage::TwoDayPackage(double fFee, string sN, string sA, string sC, string SZ, 
                            string rN, string rA, string rC, string RZ, double wght, 
                            double cPO, string pType)
            :Package( sN, sA, sC, SZ, rN, rA, rC, RZ, wght, cPO, pType)

            {
                flatFee = fFee;

                if (flatFee <= 0)
                {
                    flatFee = 0.1;
                }
            }

double TwoDayPackage::calculateCost() const
                    {
                        return ( (weight * costPerOunce) + flatFee );
                    }

double TwoDayPackage::getExtraCost() const
                    {
                        return flatFee;
                    }
