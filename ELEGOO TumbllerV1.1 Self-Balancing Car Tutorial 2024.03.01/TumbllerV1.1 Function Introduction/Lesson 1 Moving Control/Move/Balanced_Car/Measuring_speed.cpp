#include <PinChangeInterrupt.h>
#include <PinChangeInterruptBoards.h>
#include <PinChangeInterruptPins.h>
#include <PinChangeInterruptSettings.h>

#include "Motor.h"
// #include "PinChangeInt.h"

void Motor::Encoder_init()
{
  attachInterrupt(digitalPinToInterrupt(ENCODER_LEFT_A_PIN), EncoderCountLeftA, CHANGE);
  // line below is changed from original **************************************
  //attachPinChangeInterrupt(ENCODER_RIGHT_A_PIN, EncoderCountRightA, CHANGE);  
  attachPCINT(digitalPinToPCINT(ENCODER_RIGHT_A_PIN), EncoderCountRightA, CHANGE);
}

unsigned long Motor::encoder_count_right_a;
//Getting right wheel speed.
static void Motor::EncoderCountRightA()
{
  Motor::encoder_count_right_a++;
}

unsigned long Motor::encoder_count_left_a;
//Getting left wheel speed.
static void Motor::EncoderCountLeftA()
{
  Motor::encoder_count_left_a++;
}
