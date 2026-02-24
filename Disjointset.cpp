#include <iostream>
#define MAX 50
using namespace std;
int parent[MAX], myrank[MAX];
int n = 0;
void makeSet(int x) {
    parent[x] = x;
    myrank[x] = 0;
}
int findSet(int x) {
    if (x != parent[x])
        parent[x] = findSet(parent[x]);
    return parent[x];
}
void linkSet(int x, int y) {
    if (x == y) return;
    if (myrank[x] > myrank[y])
        parent[y] = x;
    else {
        parent[x] = y;
        if (myrank[x] == myrank[y])
            myrank[y]++;
    }
}
void unionSet(int x, int y) {
    int rx = findSet(x);
    int ry = findSet(y);
    if (rx == ry) {
        cout << "Already in same set.\n";
        return;
    }
    linkSet(rx, ry);
}
void printSets() {
    if (n == 0) {
        cout << "No sets created yet! Use option 1 first.\n";
        return;
    }
    for (int i = 1; i <= n; i++) findSet(i);
    cout << "\n----------------------\n";
    cout << "Element:\t";
    for (int i = 1; i <= n; i++) cout << i << "\t";
    cout << "\nParent:\t\t";
    for (int i = 1; i <= n; i++) cout << parent[i] << "\t";
    cout << "\nRank(rep):\t";
    for (int i = 1; i <= n; i++) {
        int rep = findSet(i);
        cout << myrank[rep] << "\t";
    }
    cout<<"\n Actual rank: \t";
    for (int i=1;i<=n;i++){
    	cout<<myrank[i]<<"\t";
	}
    cout << "\n----------------------\n";
}
void printSetsVertical() {
    if (n == 0) {
        cout << "No sets created yet! Use option 1 first.\n";
        return;
    }
    for (int i = 1; i <= n; i++) findSet(i);
    bool printed[MAX] = {false};
    cout << "\nDisjoint Sets (Vertical View):\n";
    cout << "--------------------------------------\n";
    for (int i = 1; i <= n; i++) {
        int rep = findSet(i);
        if (!printed[rep]) {
            printed[rep] = true;
            cout << "Representative: " << rep << "  (rank = " << myrank[rep] << ")\n";
            for (int j = 1; j <= n; j++) {
                if (findSet(j) == rep)
                    cout << "   -> " << j << "\n";
            }
            cout << "--------------------------------------\n";
        }
    }
}
int main() {
    int choice, x, y;
        cout << "\nDISJOINT SET MENU";
        cout << "\n1. MakeSet";
        cout << "\n2. FindSet";
        cout << "\n3. Union";
        cout << "\n4. Print parent and rank arrays";
        cout << "\n5. Print sets vertically";
        cout << "\n6. Exit";
        do{
        cout << "\nEnter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter number of elements (max " << MAX - 1 << "): ";
                cin >> n;
                if (n < 1 || n >= MAX) {
                    cout << "Invalid number of elements.\n";
                    n = 0;
                    break;
                }
                for (int i = 1; i <= n; i++) makeSet(i);
                cout << "Created " << n << " disjoint sets (1 to " << n << ").\n";
                break;

            case 2:
                if (n == 0) {
                    cout << "Please create sets first using option 1.\n";
                    break;
                }
                cout << "Enter element to find its representative: ";
                cin >> x;
                if (x >= 1 && x <= n)
                    cout << "Representative of " << x << " is: " << findSet(x) << endl;
                else
                    cout << "Invalid element.\n";
                break;
            case 3:
                if (n == 0) {
                    cout << "Please create sets first using option 1.\n";
                    break;
                }
                cout << "Enter two elements to union: ";
                cin >> x >> y;
                if (x >= 1 && x <= n && y >= 1 && y <= n) {
                    unionSet(x, y);
                    cout << "Union done between " << x << " and " << y << endl;
                } else
                    cout << "Invalid elements.\n";
                break;
            case 4:
                printSets();
                break;

            case 5:
                printSetsVertical();
                break;

            case 6:
                cout << "Exiting program.\n";
                break;
        }
    } while (choice != 6);
    return 0;
}
