#pragma once

class Fahrrad
{
public:
	Fahrrad(double d);
	
	virtual ~Fahrrad();
	 
	/**
	 * Bestimmt den Umfang des angetriebenen Rades
	 * @return den Umfang des Rades in m
	 */
	double bestimmeRadumfang() const;

	/** Bestimmt die Entfaltung des Fahrrads
	 *  @return die Entfaltung des Rades in m
	 */
	virtual double bestimmeEntfaltung() const = 0;

	/**
	 * bestimmt die Geschwindigkeit des Rades in Abhängigkeit von der Trittfrequenz
	 * @param T Trittfrequenz in 1/min
	 * @return die Geschwindigkeit km/h
	 */	
	double bestimmeGeschwindigkeit(double T) const;
	
protected:
	double raddurchmesser;
	
	
};
