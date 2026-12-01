#ifndef OUTPUT_WRITER 
#define OUTPUT_WRITER

#include "castle.h"
#include "queue/queue.h"
#include "enemy/enemy.h"

class OutputWriter{
    public:
    static bool write(const char * output_file ,  Queue<Enemy*>&killed , Castle castle , 
    GAME_STATE state , int total_enemies);

};

#endif