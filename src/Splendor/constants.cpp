#include "constants.h"

int gameSeed = -1;
int pointsToWin = 15;
int maxGemCount = 10;
std::vector<int> maxGems = {7,7,7,7,7,5}; // Red,Blue,Green, Black, White, Gold.
int colourCount = 5;

std::vector<devCard> commonDevs =
{devCard(RED,1,1,1,1,1,0),devCard(RED,0,0,0,1,1,1),devCard(BLUE,1,2,1,2,1,0),
devCard(RED,1,1,1,1,1,0),devCard(RED,0,0,0,1,1,1),devCard(BLUE,1,2,1,2,1,0),
devCard(RED,1,1,1,1,1,0),devCard(RED,0,0,0,1,1,1),devCard(BLUE,1,2,1,2,1,0),
devCard(RED,1,1,1,1,1,0),devCard(RED,0,0,0,1,1,1),devCard(BLUE,1,2,1,2,1,0),
devCard(RED,1,1,1,1,1,0),devCard(RED,0,0,0,1,1,1),devCard(BLUE,1,2,1,2,1,0),
devCard(RED,1,1,1,1,1,0),devCard(RED,0,0,0,1,1,1),devCard(BLUE,1,2,1,2,1,0),};
std::vector<devCard> rareDevs =
{devCard(WHITE,3,3,3,1,1,0),devCard(BLUE,0,0,0,1,1,1),devCard(GREEN,1,2,1,2,1,0),
devCard(WHITE,3,3,3,1,1,0),devCard(BLUE,0,0,0,1,1,1),devCard(GREEN,1,2,1,2,1,0),
devCard(WHITE,3,3,3,1,1,0),devCard(BLUE,0,0,0,1,1,1),devCard(GREEN,1,2,1,2,1,0),
devCard(WHITE,3,3,3,1,1,0),devCard(BLUE,0,0,0,1,1,1),devCard(GREEN,1,2,1,2,1,0),
devCard(WHITE,3,3,3,1,1,0),devCard(BLUE,0,0,0,1,1,1),devCard(GREEN,1,2,1,2,1,0),};
std::vector<devCard> epicDevs =
{devCard(GREEN,5,1,1,1,1,0),devCard(WHITE,0,0,0,1,1,1),devCard(BLACK,1,2,1,2,1,0),
devCard(GREEN,4,1,1,1,1,0),devCard(WHITE,0,0,0,1,1,1),devCard(BLACK,1,2,1,2,1,0),
devCard(GREEN,7,1,1,1,1,0),devCard(WHITE,0,0,0,1,1,1),devCard(BLACK,1,2,1,2,1,0),
devCard(GREEN,8,3,3,3,3,0),devCard(WHITE,0,0,0,1,1,1),devCard(BLACK,1,2,1,2,1,0),
devCard(GREEN,3,1,1,1,1,0),devCard(WHITE,0,0,0,1,1,1),devCard(BLACK,1,2,1,2,1,0),
devCard(GREEN,5,1,1,1,1,0),devCard(WHITE,0,0,0,1,1,1),devCard(BLACK,1,2,1,2,1,0),};
int noble_value = 3;
std::vector<noble> nobles = {{3,3,3,0,0},{0,0,4,4,0},{4,2,1,2,0},{42,2,2,2,2},{0,0,4,0,4},{0,3,3,0,3},{2,2,3,2,0},{2,2,3,0,2}};
devCard::devCard(devColour newcolour,int newpoints, int rCost,int bCost,int gCost,int blCost,int wCost)
{
    colour = newcolour;
    points = newpoints;
    cost_array = {rCost,bCost,gCost,blCost,wCost};
}
int devCard::get_cost(devColour col) const{
    return cost_array[col];
}
devCard::devCard(const devCard& other) : devCard(other.colour,other.points,other.get_cost(RED)
                                                ,other.get_cost(BLUE),other.get_cost(GREEN),other.get_cost(BLACK)
                                                ,other.get_cost(WHITE)){

}
string devCard::toString(){
    string ret = "";
    ret += "(";
    ret += "cost:(";
    for(int col = 0; col < colourCount; col++){
        if(col > 0){
            ret += ",";
        }
        ret += std::to_string(get_cost((devColour)(col)));
    }
    ret += "), colour: ";
    ret += to_string(colour);
    ret += ", points: " + to_string(points) + ")";
    return ret;
}
