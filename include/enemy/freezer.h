#ifndef FREEZER_H
#define FREEZER_H

#include "enemy.h"

class Freezer : public Enemy
{
public:
Freezer(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region);
ENEMY_TYPE get_type();
color get_color() ;
void do_action(int t , double_linkedlist<Enemy*>&active , Tower&tower);
};







#endif