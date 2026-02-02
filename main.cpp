// clang++ -std=c++14 main.cpp Eingangrad.cpp RadMitSchaltung.cpp

#include "Eingangrad.hpp"
#include "RadMitSchaltung.hpp"
#include <iostream>

void printGeschwindigkeit(const Fahrrad& f, double t)
{
	std::cout << "Fahrrrad mit Trittfrequenz " << t << " hat die Geschwindigkeit " << f.bestimmeGeschwindigkeit(t) << std::endl;
}


int main()
{
	const Eingangrad meinFahrrad( 44, 13, 0.650 );
	std::cout << meinFahrrad.bestimmeGeschwindigkeit( 90 ) << std::endl;

	std::vector<int> zv;
	zv.push_back( 34 );
	zv.push_back( 50 );
	std::vector<int> zh;
	zh.push_back( 11 );
	zh.push_back( 12 );
	zh.push_back( 13 );
	zh.push_back( 15 );
	zh.push_back( 17 );

	RadMitSchaltung fahrrad2( zv, zh, 0.650 );

	std::cout << fahrrad2.bestimmeGeschwindigkeit( 90 ) << std::endl;
	fahrrad2.setzeGang( 1, 1 );
	std::cout << fahrrad2.bestimmeGeschwindigkeit( 90 ) << std::endl;

	printGeschwindigkeit(meinFahrrad, 90);
	printGeschwindigkeit(fahrrad2, 90);
	fahrrad2.setzeGang(0,2)
	printGeschwindigkeit(fahrrad2, 90);

	std::cout << meinFahrrad;
}
