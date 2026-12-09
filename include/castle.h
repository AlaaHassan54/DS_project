#ifndef CASTLE_H
#define CASTLE_H

#include "tower.h"
#include "configuration/enums.h"


class Castle{
private:
Tower towers[4];

public:
Castle();
~Castle();
void init(double start_health , double power,int num_targets);
Tower & get_tower(REGION r);

void init_tower(REGION region, double start_health, double power, int num_targets);
bool any_destroyed() const;
double get_total_health() const;
double get_total_start_health() const;
void reconstruct();

bool is_all_destroyed();
double get_total_damage(REGION r);
double get_health(REGION r);
};

#endif