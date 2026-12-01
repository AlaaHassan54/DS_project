# Data Structures and Algorithms Project
simulation of a real-time castle defense battle across four regions (**A**, **B**, **C**, and **D**), featuring custom data structure implementations and live 2D visualization powered by `CMUgraphics`.




## Overview
In this simulation, waves of enemies advance toward a central castle divided into four defensive regions (`A`–`D`), each protected by its own tower:
* **Castle & Towers:** Four regional towers defend the castle perimeter. If a tower's health reaches zero, it is destroyed and surviving active enemies in that region are reassigned to the next available active region.
* **Enemy Types:**
  * **Fighters:** Standard offensive units that advance toward the castle and attack towers.
  * **Healers:** Support units that restore health to nearby active enemies.
  * **Freezers:** Disruption units that freeze/slow regional towers.
* **Simulation Lifecycle:** At each discrete time step, newly arrived enemies become active, enemies act and advance, towers fire back, defeated enemies are moved to the killed queue in deterministic kill order, and win/loss/draw conditions are evaluated.
* **Live GUI Visualization:** Renders the castle, active enemies by distance and region, current time step, game state (`RUNNING`, `WIN`, `LOSS`, `DRAWN`), and a per-region status table (tower HP, active unit breakdown, and total killed count).




## Core Architecture (`Battle` Class)
The `Battle` class serves as the main simulation engine and coordinator that ties together game state, data structures, file I/O, and rendering




## Data Structures Used
* **Queue (`Queue<Enemy*>`):** Manages incoming inactive enemies ordered by arrival time, as well as the final sequence of killed enemies for output reporting.
* **Doubly Linked List (`double_linkedlist<Enemy*>`):** Maintains active enemies per region (`active[4]`) for efficient traversal, removal, and region-to-region transfer when a tower falls, plus temporary sorting of killed enemies.




## Demo


https://github.com/user-attachments/assets/117905d7-ed48-4a26-9a96-976b6bc7629d




