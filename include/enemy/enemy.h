#ifndef ENEMY_H
#define ENEMY_H

#include "configuration/enums.h"
#include "linkedlist/double_linkedlist.h"
#include "configuration/formulas.h"
#include "configuration/config.h"
#include "colors.h"


class Tower;

class Enemy{
private:
int id;
int arrival_time ;
double original_health;
double curr_health;
double power;
int reload_period;
int first_shot_time;
int kill_time;
int next_action_time ;
int frozen_until;
REGION region;
ENEMY_STATE state;
bool move_toggle;
void make_first_shot(int t);

protected:
int distance;
void self_destruct(int t);

public:
Enemy(int _id , int _arrival_time , double _health , double _power , int _reload_period , REGION _region);
virtual ~Enemy();
void act(int t , double_linkedlist<Enemy*>&active , Tower & tower);
virtual void do_action(int t ,double_linkedlist<Enemy*>&active , Tower & tower ) = 0;
virtual ENEMY_TYPE get_type() = 0;
virtual color get_color() = 0;
virtual void move(int t);
void take_damage(double damage_amount , int t);
void heal(double healing_amount);
void freeze(int t , int frozen_time);
bool is_frozen(int t) const;
bool is_half_health();
bool is_alive();
bool can_act(int t);
int get_remaining_reload_time(int t);
double get_priority(int t);
int get_fd();
int get_kd();
int get_lt();
void set_region(REGION r);
void set_state(ENEMY_STATE s);
int get_distance() const { return distance; }


// getters added for the other modules (Fighter/Freezer/Healer, Tower, game loop)
int get_id();
int get_arrival_time();
int get_kill_time();
double get_power();
double get_health();
int get_distance();
REGION get_region();
ENEMY_STATE get_state();

};
#endif
