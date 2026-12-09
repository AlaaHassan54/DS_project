#ifndef ENUMS_H
#define ENUMS_H


#define NoOfRegions 4
#define MaxDistance  60         // the maximum distance between any enemy and its tower
#define MinDistance  2          // the minimum distance between any enemy and its tower
#define MaxVerticalEnemies  15   // the maximum number of enemies that can be drawn
		                        // if they are in the same region and same distance
								// (will be drawn vertical to each other)
#define MaxEnemyCount 300       // the maximum number of enemies the application can work on
#define TowerInitHealth 200



enum REGION{
A = 0,
B = 1,
C = 2,
D = 3,
REGION_NONE = 4,
};

enum ENEMY_STATE{
 INACTIVE = 0,
 ACTIVE = 1,
 KILLED = 2,
};


enum ENEMY_TYPE{
FIGHTER = 0,
HEALER = 1,
FREEZER = 2,
 BOMBER = 3,
 JAMMER = 4	
};

enum GAME_STATE{
RUNNING = 0,
WIN = 1,
LOSS = 2,
DRAWN = 3,
};



enum MenuItem
{
	//Note: menu icons are ordered here as they appear in menu
	//If you want to change the menu icons order, change the order here

	MENU_LOAD,
	MENU_EXIT,

	//TODO: Add more items names here
	//      for the 3 modes of the application

	MENU_ITM_COUNT	//no. of menu icons ==> This should be the last line in this enum
};

struct Point
{
	int x;
	int y;
	Point(int a=0, int b=0)	//constructor
	{ x=a;	y=b;	}
};






#endif
