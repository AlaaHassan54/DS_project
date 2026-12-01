

#include "enemy/healer.h"


//implement all these functionality (by Basmala)
Healer::Healer(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region):
Enemy(_id, _arrival_time, _health, _power, _reload_period, _region)
{}


ENEMY_TYPE Healer::get_type(){

return HEALER;


}


color Healer::get_color(){

return YELLOW;

}



void Healer::do_action(int t , double_linkedlist<Enemy*>& active , Tower&tower){

    auto* current=active.get_head();
    while(current !=nullptr)
    {
        Enemy*e = current->d;
        if(e != this && e->is_alive())
        {
            int distance_diff = abs(e->get_distance()-get_distance());
            if(distance_diff <= config::HEAL_RANGE)
            {
                e->heal(
                    Formulas::heal_amount(
                        get_power(),
                        distance_diff
                    )
                );
            }
        }
        current=current->next;

        }
    }
    
    

