#ifndef BOMBER_H
#define BOMBER_H

#include "enemy.h"

class Bomber : public Enemy
{
public:
Bomber(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region);
ENEMY_TYPE get_type();
color get_color();
void move(int t);
void do_action(int t , double_linkedlist<Enemy*>&active , Tower&tower);
};

#endif
