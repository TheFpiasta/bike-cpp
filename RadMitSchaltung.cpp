#include "RadMitSchaltung.hpp"

#include <cmath>

RadMitSchaltung::RadMitSchaltung(std::vector<int> n_V, std::vector<int> n_R, double d)
	: Fahrrad ( d )	
	, zaehneVorne( n_V )
        , zaehneHinten( n_R )
	, gangVorne( 0 )
	, gangHinten( 0 )
{	
}

int RadMitSchaltung::getZaehneVorne() const
{
	return zaehneVorne.at(gangVorne);
}

int RadMitSchaltung::getZaehneHinten() const
{
	return zaehneHinten.at(gangHinten);
}


double RadMitSchaltung::bestimmeEntfaltung() const
{
	double E;
	E = bestimmeRadumfang()*getZaehneVorne()/getZaehneHinten();
	return E;
}
