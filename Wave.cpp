//Utilizzo ideale
//Wave.sinWave{params...}
//sinWave.mod(param);

// Idea: definisco un ciclo della funzione f(t) nell'intervallo di tempo [0, 1/freq]
// Per determinare il valore dell'onda in un istante t:
//		- calcolo il tempo trascorso dall'inizio dell'ultimo ciclo t* (= t-k*periodo)
//		- ritorno f(t*)

#include "Wave.h"
#include <cmath>
#define PI 3.14159265358979

double SineWave::get_value(double t) {
	return amp*sin(2*PI*freq*t + phase);
}
double SquareWave::get_value(double t) {
	// estrapolo t relativo ad un ciclo con fmod. se questo è
	// prima della metà del periodo, dai 1 altrimenti 0.
	return fmod(t, period) < period / 2.0 ? 1.0 : 0.0;
}
double SawWave::get_value(double t) {
	// con fmod estrapolo il ciclo. il dente di sega è poi
	// definito da 2*freq*(t-0.5/freq)
	return type == UP ? 2 * freq * (fmod(t, period) - 0.5/freq) 
		: -2 * freq * (fmod(t, period) - 0.5 / freq);
}
