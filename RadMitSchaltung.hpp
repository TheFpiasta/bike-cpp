#pragma once

#include "Fahrrad.hpp"
#include <vector>

/**
 * Modelliert ein Fahrrad mit einem Gang mit Gangschaltung zur Bestimmung der Geschwindigkeit
 */
class RadMitSchaltung : public Fahrrad
{
public:
	/**
	 * ...
	 * @param d Raddurchmesser in m
	 */
	RadMitSchaltung(std::vector<int> zaehneVorne, std::vector<int> n_R, double d);
	

	~RadMitSchaltung()
	{
	}

	/** Bestimmt die Entfaltung des Fahrrads in Abhängigkeit von der Übersetzung und dem Radumfang
	 *  @return die Entfaltung des Rades in m
	 */
	double bestimmeEntfaltung() const override;

	int getZaehneVorne() const;
	int getZaehneHinten() const;
	
	void setzeGang( int vorne, int hinten )
	{
		gangVorne = vorne;
		gangHinten = hinten;
	}

private:
	//! Anzahl der Zähne im Kettenblatt
	std::vector<int> zaehneVorne; // n_K
	//! Anzahl der Zähne des Ritzels
	std::vector<int> zaehneHinten; // n_R
	//! Durchmesser des angetriebenen Rades in m
	int gangVorne;
	int gangHinten;
};
