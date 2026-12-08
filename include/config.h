
#ifndef CONFIG_H
#define CONFIG_H

namespace config
{
constexpr int START_DISTANCE = 60;
constexpr int MIN_DISTANCE = 2;
constexpr int HEAL_RANGE = 2;
constexpr double ICE_THRESHOLD = 10.0;
constexpr int ICE_CHANCE_PERCENT = 15;
constexpr int MAX_FREEZE = 4;
constexpr double POWER_REF = 100.0;
constexpr double W_DIS = 3.0;
constexpr double W_POW = 2.0;
constexpr double W_READY = 1.5;
constexpr double W_TYPE = 0.5;
constexpr double W_FROZEN = 0.5;

//Jammer configuration
const int JAM_RANGE = 30;
const int JAM_HOLD_DISTANCE = 25;
const int JAM_STEPS = 5;
const double JAM_FACTOR = 0.5;

}


#endif