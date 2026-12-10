 #include "output_writer/output_writer.h"
 #include <fstream>
 #include <iostream>
 
 
 bool OutputWriter::write(const char * output_file ,  Queue<Enemy*>&killed ,  Castle castle , GAME_STATE state , int total_enemies)
 {
    std::ofstream out(output_file);
    if(!out.is_open()){
        return false;
    }

    out<<"KTS S FD KD LT\n";

    double sum_fd = 0.0 , sum_kd = 0.0 ;
    int killed_count = 0;

    for(q_node<Enemy*>* node = killed.get_head(); node !=nullptr;node = node->next){
        Enemy * e = node->data;
        out<<e->get_kill_time()<<" "
        <<e->get_id()<<" "
        <<e->get_fd()<<" "
        <<e->get_kd()<<" "
        <<e->get_lt()<<"\n";

        sum_fd+=e->get_fd();
        sum_kd+=e->get_kd();

        killed_count++;
    }


     out << "T1_Total_Damage T2_Total_Damage T3_Total_Damage T4_Total_Damage\n";
     for(int r = 0;r<4;r++){
        out<<castle.get_total_damage(static_cast<REGION>(r))<<" ";
     }
     
     out<<"\n";


     if(state == WIN)
     out<<"Game is Win\n";
     else if(state == LOSS)
     out<<"Game is Loss\n";
     else 
     out<<"Game is Drawn\n";



     if(state == WIN){
        out<<"Total Enemies = "<<total_enemies<<"\n";
     }
     else {
        out<<"Killed Enemies = "<<killed_count<<"\n";
        out<<"Alive Enemies = "<<(total_enemies - killed_count)<<"\n";
     }


     double average_fd = (killed_count > 0) ? sum_fd / killed_count : 0.0;
     double average_kd = (killed_count > 0) ? sum_kd / killed_count : 0.0;

    out << "Average First-Shot Delay = " << average_fd << "\n";
    out << "Average Kill Delay = " << average_kd << "\n";

    return true;

 }