#include <Arduino.h>

//------------------------------------------------
#define MR_IN1 12 //motor1
#define MR_IN2 13 //motor1
#define MR_IN3 32 //motor2
#define MR_IN4 33 //motor2

#define ML_IN1 27 //motor4
#define ML_IN2 14 //motor4
#define ML_IN3 25 //motor3
#define ML_IN4 26 //motor3

#define R_ENA 15  //Adjust speed  //motor1
#define R_ENB 2   //Adjust speed //motor2
#define L_ENA 19  //Adjust speed //motor4
#define L_ENB 4   //Adjust speed //motor3


uint8_t SpeedM1 = 200; //130-255
uint8_t SpeedM2 = 200;
uint8_t SpeedM3 = 200;
uint8_t SpeedM4 = 200;

/*-----------------------------------------------*/

/*-----------------------------------------------*/
void pinSetup()
{
  pinMode(MR_IN1, OUTPUT);
  pinMode(MR_IN2, OUTPUT);
  pinMode(MR_IN3, OUTPUT);
  pinMode(MR_IN4, OUTPUT);
  pinMode(ML_IN1, OUTPUT);
  pinMode(ML_IN2, OUTPUT);
  pinMode(ML_IN3, OUTPUT);
  pinMode(ML_IN4, OUTPUT);
  pinMode(L_ENA, OUTPUT);
  pinMode(L_ENB, OUTPUT);
  pinMode(R_ENA, OUTPUT);
  pinMode(R_ENB, OUTPUT);
}
/*-----------------------------------------------*/
void Forward(int Delay)
{
/*-----------------------------------------------*///Motor 1
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, HIGH); //motor1
  digitalWrite(MR_IN2, LOW);  //motor1
  digitalWrite(MR_IN3, HIGH); //motor2
  digitalWrite(MR_IN4, LOW);  //motor2
  digitalWrite(ML_IN1, HIGH); //motor4
  digitalWrite(ML_IN2, LOW);  //motor4
  digitalWrite(ML_IN3, HIGH); //motor3
  digitalWrite(ML_IN4, LOW);  //motor3
  delay(Delay);
  /*-----------------------------------------------*/
}

void Backward(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, LOW);  //motor1
  digitalWrite(MR_IN2, HIGH); //motor1
  digitalWrite(MR_IN3, LOW);  //motor2
  digitalWrite(MR_IN4, HIGH); //motor2
  digitalWrite(ML_IN1, LOW);  //motor4
  digitalWrite(ML_IN2, HIGH); //motor4
  digitalWrite(ML_IN3, LOW);  //motor3
  digitalWrite(ML_IN4, HIGH); //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void RotateRight(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, LOW);  //motor1
  digitalWrite(MR_IN2, HIGH); //motor1
  digitalWrite(MR_IN3, LOW);  //motor2
  digitalWrite(MR_IN4, HIGH); //motor2
  digitalWrite(ML_IN1, HIGH); //motor4
  digitalWrite(ML_IN2, LOW);  //motor4
  digitalWrite(ML_IN3, HIGH); //motor3
  digitalWrite(ML_IN4, LOW);  //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void RotateLeft(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, HIGH); //motor1
  digitalWrite(MR_IN2, LOW);  //motor1
  digitalWrite(MR_IN3, HIGH); //motor2
  digitalWrite(MR_IN4, LOW);  //motor2
  digitalWrite(ML_IN1, LOW);  //motor4
  digitalWrite(ML_IN2, HIGH); //motor4
  digitalWrite(ML_IN3, LOW);  //motor3
  digitalWrite(ML_IN4, HIGH); //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void SlideLeft(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, LOW);  //motor1
  digitalWrite(MR_IN2, HIGH); //motor1
  digitalWrite(MR_IN3, HIGH); //motor2
  digitalWrite(MR_IN4, LOW);  //motor2
  digitalWrite(ML_IN1, LOW);  //motor4
  digitalWrite(ML_IN2, HIGH); //motor4
  digitalWrite(ML_IN3, HIGH); //motor3
  digitalWrite(ML_IN4, LOW);  //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void SlideRight(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, HIGH); //motor1
  digitalWrite(MR_IN2, LOW);  //motor1
  digitalWrite(MR_IN3, LOW);  //motor2
  digitalWrite(MR_IN4, HIGH); //motor2
  digitalWrite(ML_IN1, HIGH); //motor4
  digitalWrite(ML_IN2, LOW);  //motor4
  digitalWrite(ML_IN3, LOW);  //motor3
  digitalWrite(ML_IN4, HIGH); //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void SlideLeftForward(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, LOW);  //motor1
  digitalWrite(MR_IN2, LOW);  //motor1
  digitalWrite(MR_IN3, HIGH); //motor2
  digitalWrite(MR_IN4, LOW);  //motor2
  digitalWrite(ML_IN1, LOW);  //motor4
  digitalWrite(ML_IN2, LOW);  //motor4
  digitalWrite(ML_IN3, HIGH); //motor3
  digitalWrite(ML_IN4, LOW);  //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void SlideRightForward(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, HIGH);  //motor1
  digitalWrite(MR_IN2, LOW);   //motor1
  digitalWrite(MR_IN3, LOW);   //motor2
  digitalWrite(MR_IN4, LOW);   //motor2
  digitalWrite(ML_IN1, HIGH);  //motor4
  digitalWrite(ML_IN2, LOW);   //motor4
  digitalWrite(ML_IN3, LOW);   //motor3
  digitalWrite(ML_IN4, LOW);   //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void SlideLeftBackward(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, LOW);  //motor1
  digitalWrite(MR_IN2, HIGH); //motor1
  digitalWrite(MR_IN3, LOW);  //motor2
  digitalWrite(MR_IN4, LOW);  //motor2
  digitalWrite(ML_IN1, LOW);  //motor4
  digitalWrite(ML_IN2, HIGH); //motor4
  digitalWrite(ML_IN3, LOW);  //motor3
  digitalWrite(ML_IN4, LOW);  //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void SlideRightBackward(int Delay)
{
/*-----------------------------------------------*/
  analogWrite(R_ENA, SpeedM1);
  analogWrite(R_ENB, SpeedM2);
  analogWrite(L_ENB, SpeedM3);
  analogWrite(L_ENA, SpeedM4);

  digitalWrite(MR_IN1, LOW);  //motor1
  digitalWrite(MR_IN2, LOW);  //motor1
  digitalWrite(MR_IN3, LOW);  //motor2
  digitalWrite(MR_IN4, HIGH); //motor2
  digitalWrite(ML_IN1, LOW);  //motor4
  digitalWrite(ML_IN2, LOW);  //motor4
  digitalWrite(ML_IN3, LOW);  //motor3
  digitalWrite(ML_IN4, HIGH); //motor3
  delay(Delay);
}
/*-----------------------------------------------*/
void Stop(int Delay) 
{
/*-----------------------------------------------*/
  digitalWrite(MR_IN1, LOW); //motor1
  digitalWrite(MR_IN2, LOW); //motor1
  digitalWrite(MR_IN3, LOW); //motor2
  digitalWrite(MR_IN4, LOW); //motor2
  digitalWrite(ML_IN1, LOW); //motor4
  digitalWrite(ML_IN2, LOW); //motor4
  digitalWrite(ML_IN3, LOW); //motor3
  digitalWrite(ML_IN4, LOW); //motor3
  delay(Delay);
}
/*-----------------------------------------------*/