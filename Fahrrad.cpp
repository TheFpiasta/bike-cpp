#include "Fahrrad.hpp"

#include<cmath>

Fahrrad::Fahrrad(double d)
	:raddurchmesser(d)
{
}




double Fahrrad::bestimmeRadumfang() const
{
	double radumfang;
	radumfang = M_PI * raddurchmesser;
	return radumfang;
	//return M_PI * raddurchmesser
}

double Fahrrad::bestimmeGeschwindigkeit( double T ) const
{
	constexpr double meterProMinuteInKilometerProStunde = 60.0/1000.0;
	return T * bestimmeEntfaltung()*meterProMinuteInKilometerProStunde;
}
