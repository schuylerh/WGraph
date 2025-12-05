/*
1) 
a. Schuyler Huang
b. 2397620
c. schuang@chapman.edu
d. CPSC-350-02
e. Programming Assignment 6: Spanning the Gamut
main function. Reads file from input given. Creates a weighted graph of size given. Fills in the edges and calls computeMST.
*/
#include "WGraph.h"
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main(int argc, char** argv){
  string file = argv[1];
  ifstream inFile;
  inFile.open(file, ios::in);
  int size;
  double weight;
  inFile >> size;
  WGraph myWG(size);
  for (int i = 0; i < size; i++){
    for (int j = 0; j < size; j++){
      inFile >> weight;
      myWG.addEdge(i, j, weight);
    }
  }
  inFile.close();
  myWG.computeMST();
  return 0;
}
