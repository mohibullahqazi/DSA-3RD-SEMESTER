#include <iostream>
#include <list>
#include <utility>

using namespace std;

class ListGraph {
private:
    int n;
    list<pair<int, int> > adj[6];

    char toChar(int v) {
        char names[6] = {'A', 'B', 'C', 'D', 'E', 'F'};
        return names[v];
    }

    void DFSUtil(int v, bool visited[]) {
        visited[v] = true;
        cout << toChar(v) << " ";

        list<pair<int, int> >::iterator it;
        for (it = adj[v].begin(); it != adj[v].end(); it++) {
            int next = it->first;
            if (!visited[next]) {
                DFSUtil(next, visited);
            }
        }
    }

public:
    ListGraph(int vertices) {
        n = vertices;
    }

    void addEdge(int u, int v, int w) {
        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w));
    }

    void BFS(int start) {
        bool visited[6];
        for (int i = 0; i < n; i++) {
            visited[i] = false;
        }

        list<int> q;
        visited[start] = true;
        q.push_back(start);

        cout << "BFS Traversal starting from " << toChar(start) << ": ";

        while (!q.empty()) {
            int curr = q.front();
            q.pop_front();
            cout << toChar(curr) << " ";

            list<pair<int, int> >::iterator it;
            for (it = adj[curr].begin(); it != adj[curr].end(); it++) {
                int nxt = it->first;
                if (!visited[nxt]) {
                    visited[nxt] = true;
                    q.push_back(nxt);
                }
            }
        }
        cout << endl;
    }

    void DFS(int start) {
        bool visited[6];
        for (int i = 0; i < n; i++) {
            visited[i] = false;
        }

        cout << "DFS Traversal starting from " << toChar(start) << ": ";
        DFSUtil(start, visited);
        cout << endl;
    }
};

int main() {
    ListGraph g(6);

    g.addEdge(0, 1, 3);
    g.addEdge(0, 3, 3);
    g.addEdge(0, 5, 6);
    g.addEdge(1, 3, 1);
    g.addEdge(1, 4, 3);
    g.addEdge(2, 4, 2);
    g.addEdge(2, 5, 3);
    g.addEdge(3, 4, 1);
    g.addEdge(3, 5, 2);
    g.addEdge(4, 5, 5);

    cout << "--- Graph Traversals ---" << endl;
    g.BFS(0);
    g.DFS(0);

    return 0;
}
