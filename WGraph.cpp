/*
1) 
a. Schuyler Huang
b. 2397620
c. schuang@chapman.edu
d. CPSC-350-02
e. Programming Assignment 6: Spanning the Gamut
Weighted graph class that is able to find an adjacency matrix of a MST and its cost using Kruskal's algorithm via DFS to check for cycles.
*/
#include "WGraph.h"
WGraph::WGraph(){
  m_size = 0;
  m_adj = NULL;
}

WGraph::WGraph(unsigned int sz){
  m_size = sz;
  //allocate sz * sz adj matrix
  m_adj = new double*[sz];
  MST = new double*[sz];
  for(int i = 0; i < m_size; ++i){
    m_adj[i] = new double[sz];
    MST[i] = new double[sz];
  }
  //start with edges
  for(int i = 0; i < m_size; ++i){
    for(int j = 0; j < m_size; ++j){
      m_adj[i][j] = std::numeric_limits<double>::max();
      MST[i][j] = std::numeric_limits<double>::max();
    }
  }
}

WGraph::~WGraph(){
  //release memory
}


/*
a. print
b. void
c. double** a, 2d array
d. N/A
prints the adjacency matrix of the 2d array given
*/
void WGraph::print(double** a){
  for(int i = 0; i < m_size; i++){
    for (int j = 0; j < m_size; j++){
      if (a[i][j] != 0 && a[i][j] != std::numeric_limits<double>::max()){
        cout << a[i][j] << " | ";
      } else {
        cout << "0.0 | "; 
      }
    }
    cout << endl;
  }
}
/*
a. addEdge
b. void
c. VertexID i, VertexID j, double w
d. N/A
adds the Edge at VertexID i and j if there is no 2d array given. defaulted to m_adj.
*/
void WGraph::addEdge(VertexID i, VertexID j, double w){
  if(i < m_size && j < m_size){
    m_adj[i][j] = w;
    m_adj[j][i] = w;
  }
}
/*
a. addEdge
b. void
c. VertexID i, VertexID j, double w, double** a
d. N/A
adds the Edge at VertexID i and j in the 2d array given.
*/
void WGraph::addEdge(VertexID i, VertexID j, double w, double** a){
  if(i < m_size && j < m_size){
    a[i][j] = w;
    a[j][i] = w;
  }
}

/*
a. removeEdge
b. void
c. VertexID i, VertexID j, double** a
d. N/A
removes the Edge at VertexID i and j in the 2d array given.
*/
void WGraph::removeEdge(VertexID i, VertexID j, double** a){
  if(i < m_size && j < m_size){
    a[i][j] = std::numeric_limits<double>::max();
    a[j][i] = std::numeric_limits<double>::max();
  }
}

bool WGraph::areAdjacent(VertexID i, VertexID j, double** a){
  return (a[i][j] < std::numeric_limits<double>::max());
}

/*
a. computeMST
b. int
c. N/A
d. N/A
given the m_adj graph, finds an MST adjacency matrix using Kruskal's algorithm and returns the size of the MST.
*/
int WGraph::computeMST(){
  double minCost = 0.0;
  PQueue<Edge> pq(true);
  print(m_adj);
  for (int i = 0; i < m_size; i++){
    bool botTriangle = false;
    for (int j = 0; j < m_size; j++){
      if(i == j){
        botTriangle = true;
      }
      if (botTriangle == false && m_adj[i][j] != 0){
        Edge e(i, j, m_adj[i][j]);
        pq.add(e); 
      }
    }
  }
  int row;
  int column;
  double weight;
  bool cycle = false;
  while (!pq.isEmpty()){
    Edge i = pq.remove();
    row = i.getRow();
    column = i.getColumn();
    weight = i.getWeight();
    addEdge(row, column, weight, MST);
    cycle = checkCycleDFS(row, column, MST);
    if (cycle == true){
      removeEdge(row, column, MST);
      cycle = false;
    } else {
      minCost += weight;
    }
  }
  cout << "Adjacency Matrix of MST:" << endl;
  print(MST);
  cout << "Cost of MST: " << minCost << endl;
}

/*
a. checkCycleDFS
b. bool
c. VertexID i, VertexID j, double** a
d. N/A
iterates through adjacency matrix in same method as DFS. if there is a cycle found, returns true. else, return false.
*/
bool WGraph::checkCycleDFS(VertexID i, VertexID y, double** a){
  HashMap visited;
  ATStack<VertexID> stk;
  bool firstIt = true;
  int last;
  stk.push(i);
  while(stk.size()>0 && visited.size()<m_size){
    VertexID current = stk.peek();
    stk.pop();
    if (visited.contains(current)){
      visited.put(current, visited.get(current)+1);
    } else{
      visited.put(current);
    }
    bool botTriangle = false;
    for(int k = 0; k < m_size; ++k){
      if(a[current][k]!= std::numeric_limits<double>::max() && visited.get(k) == 0){
        if (!(firstIt && k == y)){
          stk.push(k);
        }
      }
      if(a[current][k]!= std::numeric_limits<double>::max() && visited.get(k) > 0 && k != last){
        return true;
      }
    }
    firstIt = false;
    last = current;
  }
  return false;
}
