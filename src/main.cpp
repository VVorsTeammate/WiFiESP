#include "ActionController.h"

ActionController* AC;

void setup() {
  Serial.begin(115200);
  Serial2.begin(115200);
  AC = new ActionController();
  AC->Start();
  
}

void loop() {
  AC->Loop();
  Serial.println("loop");
}
