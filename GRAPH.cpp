#include <iostream>
using namespace std;


class Vertex
{
public:
    char label;
    bool wasVisited;

    Vertex(char lab)
    {
        label = lab;
        wasVisited = false;
    }
};

class Graph
{
private:
    static const int MAX_VERTS = 20; //the largest num of vertex 
    Vertex* vertexList[MAX_VERTS];
    int adjMat[MAX_VERTS][MAX_VERTS];  //by adjency matrix
    int nVerts;


public:
    Graph()
    {
        nVerts = 0;
        for(int j = 0; j < MAX_VERTS; j++){
            for(int i = 0; i < MAX_VERTS; i++){
                adjMat[j][i] = 0;
            }
        }
    }

    void addVertex(char lab)
    {
        vertexList[nVerts++] = new Vertex(lab);
    }

    void addEdge(int start, int end)
    {
        adjMat[start][end] = 1;
        adjMat[end][start] = 1;
    }

    void displayVertex(int v)
    {
        cout << vertexList[v]->label;
    }
};

int main()
{
    Graph g;

    g.addVertex('A');
    g.addVertex('B');
    g.addVertex('C');
    g.addVertex('D');

    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);

    return 0;
}
