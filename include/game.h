#pragma once
#include "maze.h"
#include <vector>
class Game {
public: void run();
private:
    Maze maze;
    int px=1,py=1,score=0,dirX=0,dirY=0,nextX=0,nextY=0;
    float powerLeft=0.f;
    std::vector<std::pair<int,int>> ghosts{{9,9},{10,9},{9,10},{10,10}};
    bool over=false,won=false;
    void reset(); void step(int dx,int dy); void ghostStep(std::size_t index);
};


