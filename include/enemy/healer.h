#ifndef HEALER_H
#define HEALER_H

#include "enemy.h"

class Healer : public Enemy
{
public:
Healer(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region);
ENEMY_TYPE get_type();
color get_color() ;
void do_action(int t , double_linkedlist<Enemy*>&active , Tower&tower);
};







#endif