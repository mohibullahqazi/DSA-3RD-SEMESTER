#include <iostream>
using namespace std;
struct Node {
    char dest;
    Node* next;
};
class Graph {
private:
    int numVertices;
    char vertices[6];
    Node* adjList[6];
    int getIndex(char v) {
        for (int i = 0; i < numVertices; i++) {
            if (vertices[i] == v) {
                return i;
            }
        }
        return -1;
    }
    void addDirectedEdge(int srcIndex, char destChar) {
        Node* newNode = new Node;
        newNode->dest = destChar;
        newNode->next = adjList[srcIndex];
        adjList[srcIndex] = newNode;
    }
public:
    Graph() {
        numVertices = 6;
        char labels[6] = {'A', 'B', 'C', 'D', 'E', 'F'};
        for (int i = 0; i < numVertices; i++) {
            vertices[i] = labels[i];
            adjList[i] = NULL;
        }
    }
    void addEdge(char src, char dest) {
        int u = getIndex(src);
        int v = getIndex(dest);

        if (u != -1 && v != -1) {
            addDirectedEdge(u, dest);
            addDirectedEdge(v, src);
        }
    }
    void display() {
        for (int i = 0; i < numVertices; i++) {
            cout << vertices[i] << " -> ";
            Node* temp = adjList[i];
            while (temp != NULL) {
                cout << temp->dest;
                if (temp->next != NULL) {
                    cout << " -> ";
                }
                temp = temp->next;
            }
            cout << endl;
        }
    }
};
int main() {
    Graph g;
    g.addEdge('A', 'B');
    g.addEdge('A', 'D');
    g.addEdge('A', 'F');
    g.addEdge('B', 'D');
    g.addEdge('B', 'E');
    g.addEdge('C', 'E');
    g.addEdge('C', 'F');
    g.addEdge('D', 'E');
    g.addEdge('D', 'F');
    g.addEdge('E', 'F');
    cout << "Adjacency List of the Undirected Graph:" << endl;
    g.display();
    return 0;
}
