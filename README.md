Just a class for millis()


Usage example:
```c++
#include <gfTimer.h>

gfTimer timer; // creating a timer

void setup()
{
    Serial.begin(115200);
}

int tickCount = 0;

void loop()
{

    if (timer.tick(1000)) // tick(delay) calls the timer
    {
        Serial.println("timer count: " + String(tickCount) + "");
        tickCount++;
    }
}
