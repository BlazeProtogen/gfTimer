Just a class for millis()

```c++
#include <gfTimer.h>

gfTimer timer(1000); //1000 milliseconds delay

void setup(){
  Serial.begin(115200);
}
int tickCount = 0;
void loop(){

  if(timer.tick()){  // tick() calls the timer
    Serial.println("timer tick""+ tickCount +");
    tickCount++;
  }

}
