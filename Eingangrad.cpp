#include "Eingangrad.hpp"
#include <cmath>

Eingangrad::Eingangrad(int zaehneVorne, int n_R, double d)
	: Fahrrad ( d )
	, zaehneVorne( zaehneVorne )
        , zaehneHinten( n_R )
{
		// zaehneVorne = n_K;
		// geht nicht: zaehneVorne = zaehneVorne;
		// this->zaehneVorne = zaehneVorne;
}

double Eingangrad::bestimmeEntfaltung() const
{
	double E;
	E = bestimmeRadumfang() * zaehneVorne/zaehneHinten;
	return E;
}

std::ostream& operator<<(std::ostream& out, const Eingangrad& r)
{
	out << "Eingangrad\n" << "Raddurchmesser: " << r.reddurchmesser << "\n" << "zeahneVorne: " << r.zeahneVorne << "\n" << "zeahneHinten: " << zeahneHinten << "\n";
	return out;
}
