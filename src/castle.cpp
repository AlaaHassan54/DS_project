#include "castle.h"

//implement all these functionality (by Basmala)

Castle::Castle(){


}



Castle::~Castle(){


}

// bonus section
void Castle::init_tower(REGION region, double start_health, double power, int num_targets)
{
    int inedx = static_cast<int>(region);
    if (inedx >= 0 && inedx < 4)
    {
        towers[inedx].init(region, start_health, power, num_targets);
    }
}

bool Castle::any_destroyed() const //  this ensure function won't modify the castle object.
{
    for (int i = 0; i < 4; i++)
    {
        if (const_cast<Tower&>(towers[i]).is_destroyed())
        {
            return true;
        }
    }
    return false;
}

double Castle::get_total_health() const
{
    double total = 0.0;
    for (int i = 0; i < 4; i++)
    {
        double h = const_cast<Tower&>(towers[i]).get_curr_health();
        if (h > 0.0)
        {
            total += h;
        }
    }
    return total;
}
double Castle::get_total_start_health() const
{
    double total = 0.0;
    for (int i = 0; i < 4; i++)
    {
        total += const_cast<Tower&>(towers[i]).get_start_health();
    }
    return total;
}

void Castle::reconstruct()
{
    if (!any_destroyed())
    {
        return;
    }

    double total_health = get_total_health();
    if (total_health < config::MIN_REVIVE_TOTAL)
    {
        for (int i = 0; i < 4; i++)
        {
            towers[i].set_curr_health(0.0);
        }
        return;
    }

    double total_start = get_total_start_health();
    if (total_start <= 0.0)
    {
        return;
    }

    for (int i = 0; i < 4; i++)
    {
        double start_h = towers[i].get_start_health();
        double new_health = total_health * (start_h / total_start);
        towers[i].set_curr_health(new_health);
    }
}


void Castle::init(double start_health , double power,int num_targets){

for(int i=0; i<4; i++)
{
    towers[i].init(static_cast<REGION>(i),start_health,power,num_targets);


}


}


Tower & Castle::get_tower(REGION r){

return towers[r];


}



bool Castle::is_all_destroyed(){
for(int i=0; i<4; i++)
{
    if(!towers[i].is_destroyed())
    {
        return false;
    }
}
return true;

}


double Castle::get_total_damage(REGION r){

    return towers[r].get_total_damage_taken();


}


double Castle::get_health(REGION r){

return towers[r].get_curr_health();



}