#include <iostream>
#include "Clock.h"
#include "Wave.h"

int main()
{
    ClockUS clock_us;
    SineWave sin_w(5);
    SquareWave sq_w;
    SawWave saw_w;
    long long t_us;
    clock_us.start();
    //std::cout << clock_us.get_time();

    //Stampa valori in [0,1]
    for (t_us = clock_us.get_time(); t_us <= 1000000;t_us = clock_us.get_time())
    {
        double t_1s = (t_us % 1000000) / 1000000.0;
        std::cout << "sin(" << t_1s << ") = " << sin_w.get_value(t_1s) << std::endl;
    }
}