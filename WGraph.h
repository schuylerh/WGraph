/*
1) 
a. Schuyler Huang
b. 2397620
c. schuang@chapman.edu
d. CPSC-350-02
e. Programming Assignment 6: Spanning the Gamut
Weighted graph header.
*/
#ifndef WGraph_H
#define WGraph_H
using namespace std;
#include <cstdlib>
#include <deque>
#include <set>
#include <stack>
#include <iostream>
#include <limits>
#include "PQueue.h"
#include "Edge.h"
#include "ATStack.h"
#include <iomanip>
#include "Hashmap.h"

//an unweighted, undirected WGraph implemented with adjacency matrix
//fixed size

typedef unsigned int VertexID;

class WGraph{
public:
  WGraph();
  WGraph(unsigned int sz);
  ~WGraph();
  void addEdge(VertexID i, VertexID j, double w);
  void addEdge(VertexID i, VertexID j, double w, double** a);
  void removeEdge(VertexID i, VertexID j, double** a);
  bool areAdjacent(VertexID i, VertexID j, double** a);
  void print(double** a);
  int computeMST();
  bool checkCycleDFS(VertexID i, VertexID y, double** a);

private:
  double** m_adj;
  double** MST;
  unsigned int m_size; //nodes in WGraph (fixed)

};






#endif
