#include "battle.h"
#include "config.h"


//implement all these functionality (by Ahmed)


Battle::Battle(){

<<<<<<< HEAD
=======
    for (int i = 0; i < 4; i++)
    {
        killed_count[i] = 0; // reset killed counter

        for (int j = 0; j < 4; j++)
        {
            active_count[i][j] = 0; // resst active counter
        }
    }
>>>>>>> b5faa3f (feat(enemy): add Jammer enemy and Jammers column in status table)


}


<<<<<<< HEAD
=======




void Battle::render_step(GAME_STATE state)
{
    if (pGUI == nullptr)
    {
        return;
    }

    // 1. Count currently active enemies across all 4 regions
    int total_active = 0;
    for (int r = 0; r < 4; r++)
    {
        l_node<Enemy*>* current = active[r].get_head();
        while (current != nullptr)
        {
            if (current->d != nullptr)
            {
                total_active++;
            }
            current = current->next;
        }
    }

    // 2. Pack active Enemy* pointers into a temporary array for DrawBattle
    Enemy** active_arr = nullptr;
    if (total_active > 0)
    {
        active_arr = new Enemy*[total_active];
        int idx = 0;
        for (int r = 0; r < 4; r++)
        {
            l_node<Enemy*>* current = active[r].get_head();
            while (current != nullptr)
            {
                if (current->d != nullptr)
                {
                    active_arr[idx++] = current->d;
                }
                current = current->next;
            }
        }
    }

    // 3. Draw the battle frame and update the status bar message
    pGUI->DrawBattle(active_arr, total_active);
      

      //draw all status 
    int tower_hp[4] = { 0 };
    int fighters[4] = { 0 };
    int healers[4]  = { 0 };
    int freezers[4] = { 0 };
    int jammers[4]  = { 0 }; 
    int killed_reg[4] = { 0 };

    for (int r = 0; r < 4; r++)
    {
        REGION reg = static_cast<REGION>(r);
        tower_hp[r] = static_cast<int>(castle.get_tower(reg).get_curr_health()); 
        fighters[r] = active_count[r][0];
        healers[r]  = active_count[r][1];
        freezers[r] = active_count[r][2];
        jammers[r]  = active_count[r][3];
        killed_reg[r] = killed_count[r];
    }

    pGUI->DrawStatusTable(curr_time, state, tower_hp, fighters, healers, freezers, killed_reg, jammers);

    // 4. Clean up temporary array
    delete[] active_arr;
}








>>>>>>> b5faa3f (feat(enemy): add Jammer enemy and Jammers column in status table)
Battle::~Battle(){


}


<<<<<<< HEAD
void Battle::run(const char *input_file , const char * output_file){
=======
void Battle::run(const char *input_file, const char *output_file)
{
    if (!load_input(input_file))
    {
        cout << "Could not load input file\n";
    }
>>>>>>> b5faa3f (feat(enemy): add Jammer enemy and Jammers column in status table)



}


bool Battle::load_input(const char * input_file){


}


void Battle::write_output(const char * output_file , GAME_STATE res){


}


void Battle::activate_arrivals(int t){


<<<<<<< HEAD
=======
        inactive.dequeu(enemy);

        REGION region = castle.resolve_region(enemy->get_region()); // to check if the tower is still alive other wise go to the next region
        if (region == REGION_NONE) 
        {
            delete enemy; return;
        }

        

        enemy->set_region(region);
        enemy->set_state(ACTIVE);

        active[region].append(enemy);
        active_count[region][enemy->get_type()]++;
    }
>>>>>>> b5faa3f (feat(enemy): add Jammer enemy and Jammers column in status table)
}


void Battle::enemies_act(int t){


}


void Battle::towers_act(int t){



}



void Battle::remove_killed(int t){



}


bool Battle::kill_order_before(Enemy *const &a,Enemy *const &b){



}



void Battle::transpost_destroyed(){




}



<<<<<<< HEAD
GAME_STATE Battle::check_game_end(int t){
=======
GAME_STATE Battle::check_game_end(int t)
{
   if (castle.is_all_destroyed())
        return LOSS;

    int remaining_active = 0;
    for (int r = 0; r < 4; r++)
    {
        for (int type = 0; type < 4; type++)
        {
            remaining_active += active_count[r][type];
        }
    }

    if (inactive.isEmpty() && remaining_active == 0)
    {
        return WIN;
    }
>>>>>>> b5faa3f (feat(enemy): add Jammer enemy and Jammers column in status table)



}