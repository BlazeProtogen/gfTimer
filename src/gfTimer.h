#pragma once
#include <Arduino.h>
//---------------------U are gayyyy :3 UwU --------
// nvm I wanna go sleep
class gfTimer
{
public:
    unsigned long t = 0;

    gfTimer()
    {
        t = millis();
    }

    bool tick(unsigned long p)
    {
        if (millis() - t >= p)
        {
            t = millis();
            return true;
        }
        return false;
    }
};
