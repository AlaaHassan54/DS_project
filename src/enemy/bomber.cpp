#include "configuration/formulas.h"
#include "configuration/config.h"
#include "tower.h"
#include "enemy/bomber.h"

#include <algorithm>

Bomber::Bomber(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region)
    : Enemy(_id, _arrival_time, _health, _power, _reload_period, _region) {}

ENEMY_TYPE Bomber::get_type(){
    return BOMBER;
}

color Bomber::get_color(){
    return BLACK;
}

void Bomber::move(int t){
    if (!is_alive() || get_state() != ACTIVE || is_frozen(t))
        return;

    if (distance <= config::MIN_DISTANCE)
        return;

    int step = is_half_health() ? 1 : config::BOMBER_SPEED;
    distance = std::max(distance - step, config::MIN_DISTANCE);
}

void Bomber::do_action(int t , double_linkedlist<Enemy*>&/*active*/ , Tower&tower){
    if (distance > config::BOMBER_TRIGGER_DISTANCE)
        return;

    tower.take_damage(config::BLAST_FACTOR * get_power());
    self_destruct(t);
}
