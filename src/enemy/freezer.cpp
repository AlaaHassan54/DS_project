
#include "enemy/freezer.h"
#include "tower.h"

//implement all these functionality (by Basmala)
Freezer::Freezer(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region):
Enemy(_id, _arrival_time, _health, _power, _reload_period, _region)
{}


ENEMY_TYPE Freezer::get_type(){

    return FREEZER;


}


color Freezer::get_color(){

return BLUE;

}


void Freezer::do_action(int t , double_linkedlist<Enemy*>&active , Tower&tower){

    double ice = Formulas::ice_per_shot(get_power(),get_distance(),is_half_health());
    tower.take_ice(ice,t);
     
}