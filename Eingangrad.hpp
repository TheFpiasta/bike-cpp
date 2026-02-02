#pragma once

#include "Fahrrad.hpp"
#include <iostream>

/**
 * Modelliert ein Fahrrad mit einem Gang ohne Ganschaltung zur Bestimmung der Geschwindigkeit
 */
class Eingangrad : public Fahrrad
{
public:
	/**
	 * ...
	 * @param d Raddurchmesser in m
	 */
	Eingangrad(int zaehneVorne, int n_R, double d);
	

	~Eingangrad()
	{
	}

	/** Bestimmt die Entfaltung des Fahrrads in Abhängigkeit von der Übersetzung und dem Radumfang
	 *  @return die Entfaltung des Rades in m
	 */
	double bestimmeEntfaltung() const override;

private:
	//! Anzahl der Zähne im Kettenblatt
	int zaehneVorne; // n_K
	//! Anzahl der Zähne des Ritzels
	int zaehneHinten; // n_R
};

	friend std::ostream& operator<< (std::ostream&, const Eingangrad&);

std::ostream& operator<<(std::ostream&, const Eingangrad&);
