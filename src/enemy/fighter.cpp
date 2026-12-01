
#include "enemy/fighter.h"
#include "tower.h"
//implement all these functionality (by Basmala)


Fighter::Fighter(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region):
Enemy(_id , _arrival_time ,  _health ,  _power ,  _reload_period , _region)
{}

ENEMY_TYPE Fighter::get_type(){

return FIGHTER;

}


color Fighter::get_color(){

return RED;

}



void Fighter::do_action(int t , double_linkedlist<Enemy*>&active , Tower& tower){

double damage=Formulas::fighter_damage(get_power(),get_distance(),is_half_health());
tower.take_damage(damage);

}
