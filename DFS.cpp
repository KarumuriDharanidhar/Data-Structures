#include <iostream>
#include <string>
using namespace std;
struct node {
    int val;
    node* next;
};
struct header {
    int vertex;
    string data;
    int d, f, parent;
    char color;
    node* adja;
};
class graph {
public:
    int vertices;
    header* adjlist[10];
    int time;
    graph(int v) {
        vertices = v;
        for(int i=0;i<vertices;i++){
            adjlist[i] = new header;
            adjlist[i]->vertex = i;
            adjlist[i]->data = "";
            adjlist[i]->d = -1;
            adjlist[i]->f = -1;
            adjlist[i]->parent = -1;
            adjlist[i]->color = 'w';
            adjlist[i]->adja = NULL;
        }
    }
    void creategraph() {
        for(int i=0;i<vertices;i++){
            cout << "Enter label/data for vertex " << i << ": ";
            cin >> adjlist[i]->data;
            cout << "Enter number of adjacent vertices for " << adjlist[i]->data << ": ";
            int c; cin >> c;
            for(int j=0;j<c;j++){
                cout << "Adjacent vertex " << j+1 << " (0-" << vertices-1 << "): ";
                int n; cin >> n;
                node* p = new node{n, NULL};
                if(adjlist[i]->adja == NULL)
                    adjlist[i]->adja = p;
                else {
                    node* temp = adjlist[i]->adja;
                    while(temp->next != NULL)
                        temp = temp->next;
                    temp->next = p;
                }
            }
        }
    }
    void disp() {
        cout << "\nAdjacency List:\n";
        for(int i=0;i<vertices;i++){
            cout << adjlist[i]->data << " -> ";
            node* temp = adjlist[i]->adja;
            while(temp!=NULL){
                cout << adjlist[temp->val]->data << " ";
                temp = temp->next;
            }
            cout << endl;
        }
    }
    void dfs() {
        for(int i=0;i<vertices;i++){
            adjlist[i]->color='w';
            adjlist[i]->parent=-1;
        }
        time = 0;
        for(int v=0; v<vertices; v++){
            if(adjlist[v]->color=='w')
                dfsvisit(v);
        }
    }
    void dfsvisit(int v){
        time++;
        adjlist[v]->d = time;
        adjlist[v]->color='g';
        cout << adjlist[v]->data << " ";
        node* temp = adjlist[v]->adja;
        while(temp!=NULL){
            int u = temp->val;
            if(adjlist[u]->color=='w'){
                adjlist[u]->parent = v;
                dfsvisit(u);
            }
            temp = temp->next;
        }
        adjlist[v]->color='b';
        time++;
        adjlist[v]->f = time;
    }
    void displayDFSResults(){
        cout<<"\nVertex\tLabel\tParent\td\tf\n";
        for(int i=0;i<vertices;i++){
            cout<<i<<"\t"<<adjlist[i]->data<<"\t";
            if(adjlist[i]->parent == -1)
                cout << "NIL";
            else
                cout << adjlist[adjlist[i]->parent]->data;
            cout << "\t" << adjlist[i]->d << "\t" << adjlist[i]->f << endl;
        }
    }
};
int main(){
    int a;
    cout << "Enter number of vertices: "; 
    cin >> a;
    graph g(a);
    int choice;
    do {
        cout << "1. Create Graph 2. Display Graph 3. DFS Traversal 4. Display DFS Result Table \n";
        cout << "Enter your choice: "; 
        cin >> choice;
        switch(choice) {
            case 1: g.creategraph(); break;
            case 2: g.disp(); break;
            case 3: 
                cout << "\nDFS Traversal: ";
                g.dfs(); 
                cout << endl;
                break;
            case 4: g.displayDFSResults(); break;
        }
    } while(choice<5);
    return 0;
}
