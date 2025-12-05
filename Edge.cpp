/*
1) 
a. Schuyler Huang
b. 2397620
c. schuang@chapman.edu
d. CPSC-350-02
e. Programming Assignment 6: Spanning the Gamut
Edge class containing the weight, row, and column.
*/
#include "Edge.h"
Edge::Edge(){
    row = 0;
    column = 0;
    weight = 0.0;
}
Edge::Edge(int r, int c, double w){
    row = r;
    column = c;
    weight = w;
}
Edge::~Edge(){

}
int Edge::getRow(){
    return row;
}
int Edge::getColumn(){
    return column;
}
double Edge::getWeight(){
    return weight;
}
void Edge::setRow(int r){
    row = r;
}
void Edge::setColumn(int c){
    column = c;
}
void Edge::setWeight(double w){
    weight = w;
}