#include <Arduino.h>

void pinSetup();
void Forward(int Delay);
void Backward(int Delay);
void RotateRight(int Delay);
void RotateLeft(int Delay);
void SlideLeft(int Delay);
void SlideRight(int Delay);
void SlideLeftForward(int Delay);
void SlideRightForward(int Delay);
void SlideLeftBackward(int Delay);
void SlideRightBackward(int Delay);
void Stop(int Delay);

void setup()
{

  Serial.begin(9600);
  pinSetup();
  delay(1000);
 //========================================//


}
/*-----------------------------------------------*/
void loop()
{
}