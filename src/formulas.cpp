#include "configuration/formulas.h"
#include <algorithm>



double Formulas::fighter_damage(double enemy_power , int enemy_dis , bool is_half_health){
    double k = is_half_health? 0.5:1;
    return ((k*enemy_power)/enemy_dis);
}


double Formulas::ice_per_shot(double enemy_power , int enemy_dis , bool is_half_health){
    double k = is_half_health? 0.5:1;
    return std::min(((k*enemy_power)/enemy_dis) , config::ICE_THRESHOLD);
}


double Formulas::bullet_damage(double tower_power , int enemy_dis , ENEMY_TYPE enemy_type){
    double k = (enemy_type == HEALER)? 2.0:1.0;
    return tower_power/(k*enemy_dis);
}


int Formulas::freeze_duration(double tower_power , int enemy_dis){
   int steps = tower_power/enemy_dis;
   if(steps<1) steps = 1;
   if(steps>config::MAX_FREEZE) steps = config::MAX_FREEZE;
   return steps;
}


double Formulas::heal_amount(double healer_power , int distance_diff){
    return healer_power/(1+distance_diff);
}


double Formulas::target_priority(int enemy_dis , double enemy_power , int reload_remaining,bool is_frozen , ENEMY_TYPE enemy_type){

    double type_score = 0.0;
    if((enemy_type == BOMBER && enemy_dis<=config::BOMBER_ALERT_DISTANCE)|| enemy_type == HEALER || enemy_type == JAMMER)
    type_score = 1.0;

    double closeness = static_cast<double>(config::MIN_DISTANCE) / enemy_dis;
    double strength  = std::min(enemy_power / config::POWER_REF, 1.0);
    double ready     = 1.0 / (1.0 + reload_remaining);
  
    return  config::W_DIS*closeness+
            config::W_POW*strength+
            config::W_READY*ready+
            config::W_TYPE*type_score-
            config::W_FROZEN*(is_frozen?1.0:0.0);
            
}

