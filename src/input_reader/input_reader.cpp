#include "input_reader/input_reader.h"
#include <fstream>

#include "enemy/fighter.h"
#include "enemy/healer.h"
#include "enemy/freezer.h"
#include "enemy/bomber.h"
#include "enemy/jammer.h"

bool InputReader::load(const char* input_file, Castle& castle, Queue<Enemy*>& inactive, int& total_enemies)
{
    std::ifstream file(input_file);

    if (!file.is_open()) // if it failed to open the file then return
        return false;

     char line[256];
    if (!file.getline(line, 256))
    {
        std::cout << "The input file is empty or the first line is too long" << std::endl;
        return false;
    }

    double v[13];
    int count = 0;
    char* p = line;
    while (count < 13)
    {
        char* end = nullptr;
        double x = std::strtod(p, &end);
        if (end == p) break;                 // no more numbers on the line
        v[count++] = x;
        p = end;
    }

    if (count != 3 && count != 12)
    {
        std::cout << "The first line must hold 3 numbers (TH N TP) or 12 numbers "
                     "(TH N TP for towers A, B, C, D)" << std::endl;
        return false;
    }

    for (int r = 0; r < 4; r++)
    {
        int k = (count == 12) ? r : 0;       // which triple belongs to this tower
        double th  = v[3 * k];
        double n_d = v[3 * k + 1];
        double tp  = v[3 * k + 2];

        if (th <= 0 || n_d < 0 || n_d != static_cast<int>(n_d) || tp < 0)
        {
            std::cout << "Invalid tower values for region " << static_cast<char>('A' + r) << std::endl;
            return false;
        }
        castle.init_tower(static_cast<REGION>(r), th, tp, static_cast<int>(n_d));
    }

    total_enemies = 0;

    int id;

    while (file >> id && id != -1)
    {
        int type;
        int arrival_time;
        double health;
        double power;
        int reload_period;
        char region_char;

        file >> type;
        file >> arrival_time;
        file >> health ;
        file >> power;
        file >> reload_period;
        file >> region_char;

        if (file.fail())
            return false;

        REGION region;

switch (region_char)
    {
        case 'A':
            region = A;
            break;

        case 'B':
            region = B;
            break;

        case 'C':
            region = C;
            break;

        case 'D':
            region = D;
            break;

        default:
            return false;
    }

        Enemy* enemy = nullptr;

        switch (type)
        {
            case 1:
                enemy = new Fighter(id, arrival_time, health, power, reload_period, region);
                break;

            case 2:
                enemy = new Healer(id, arrival_time, health, power, reload_period, region);
                break;

            case 3:
                enemy = new Freezer(id, arrival_time, health, power, reload_period, region);
                break;
            case 4:
                 enemy = new Bomber(id, arrival_time, health, power, reload_period, region);
                break;
            case 5:
                 enemy = new Jammer(id, arrival_time, health, power, reload_period, region);
                break;

            default:
                return false;
        }

        inactive.enqueu(enemy);
        total_enemies++;
    }

    file.close();

    return true;
}