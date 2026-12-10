#include "enemy/jammer.h"
#include "tower.h"

Jammer::Jammer(int _id, int _arrival_time, double _health, double _power,int _reload_period, REGION _region)
    : Enemy(_id, _arrival_time, _health, _power, _reload_period, _region)
{}

ENEMY_TYPE Jammer::get_type() {
    return JAMMER;
}

color Jammer::get_color() {
    return color(128, 0, 128);   // purple, so it differs from red/green/blue
}

// advances normally, then stops at the hold distance
void Jammer::move(int t) {
    if (get_distance() <= config::JAM_HOLD_DISTANCE)
        return;
    Enemy::move(t);
}

// does nothing outside the range (the reload still counts, see Enemy::act)
void Jammer::do_action(int t, double_linkedlist<Enemy*>& active, Tower& tower) {
    if (get_distance() > config::JAM_RANGE)
        return;
    tower.take_jam(t);
}