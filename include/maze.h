#pragma once
#include <string>
#include <vector>
class Maze {
public:
    Maze(); bool wall(int x,int y)const; bool eat(int x,int y); bool pellet(int x,int y)const;
    bool power(int x,int y)const; bool eatPower(int x,int y); bool empty()const;
    int width()const; int height()const;
private: std::vector<std::string> cells; std::vector<std::string> powers;
};
