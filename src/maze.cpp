#include "maze.h"
Maze::Maze():cells(20,std::string(20,'#')),powers(20,std::string(20,' ')){
// One-cell corridors. The central 4x4 ghost room is sealed by walls.
for(int y=1;y<19;y+=2)for(int x=1;x<19;x+=2)cells[y][x]='.';
for(int y=1;y<19;y+=2)for(int x=1;x<18;x+=2)if(((x+y)/2)%3!=0)cells[y][x+1]='.';
for(int y=1;y<18;y+=2)for(int x=1;x<19;x+=2)if(((x*3+y)/2)%4!=0)cells[y+1][x]='.';
for(int y=8;y<=11;y++)for(int x=8;x<=11;x++)cells[y][x]='#';
for(int y=9;y<=10;y++)for(int x=9;x<=10;x++)cells[y][x]=' ';
// Single entrance through the surrounding wall.
cells[8][9]='.';cells[8][10]='.';
// Ensure player spawn and outer paths are connected.
cells[1][1]='.';cells[1][2]='.';cells[2][1]='.';
powers[1][1]=powers[1][18]=powers[18][1]=powers[18][18]='o';}
bool Maze::wall(int x,int y)const{return y<0||y>=height()||x<0||x>=width()||cells[y][x]=='#';}
bool Maze::eat(int x,int y){if(cells[y][x]=='.'){cells[y][x]=' ';return true;}return false;}
bool Maze::pellet(int x,int y)const{return cells[y][x]=='.';}bool Maze::power(int x,int y)const{return powers[y][x]=='o';}bool Maze::eatPower(int x,int y){if(powers[y][x]=='o'){powers[y][x]=' ';return true;}return false;}bool Maze::empty()const{for(const auto&r:cells)if(r.find('.')!=std::string::npos)return false;return true;}int Maze::width()const{return (int)cells[0].size();}int Maze::height()const{return (int)cells.size();}
