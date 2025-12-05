/*
1) 
a. Schuyler Huang
b. 2397620
c. schuang@chapman.edu
d. CPSC-350-02
e. Programming Assignment 6: Spanning the Gamut
Edge header 
*/
#ifndef EDGE_H
#define EDGE_H
class Edge{
public:
    Edge();
    Edge(int r, int c, double w);
    ~Edge();
    int getRow();
    int getColumn();
    double getWeight();
    void setRow(int r);
    void setColumn(int c);
    void setWeight(double w);
private:
    int row;
    int column;
    double weight;
};
#endif