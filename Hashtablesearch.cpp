#include <iostream>
using namespace std;

struct datanode {
    int data;
    datanode* link;
};

struct headnode {
    int count;
    datanode* first;
};

headnode* createhashtable(int size) {
    headnode* h = new headnode[size];
    int i = 0;
    while (i < size) {
        h[i].count = 0;
        h[i].first = NULL;
        i++;
    }
    return h;
}

datanode* createnode(int k) {
    datanode* n = new datanode;
    n->data = k;
    n->link = NULL;
    return n;
}

int hashfunction(int k, int s) {
   
    return k%s;
}

bool inserthashtable(headnode* h, int s, int k) {
    int idx = hashfunction(k, s);
    datanode* n = createnode(k);
    n->link = h[idx].first;
    h[idx].first = n;
    h[idx].count = h[idx].count + 1;
    cout << " inserted index " << idx << endl;
    return true;
}

bool searchhashtable(headnode* h, int s, int k, int &l) {
    int idx = hashfunction(k, s);
    datanode* t = h[idx].first;
    while (t != NULL) {
        if (t->data == k) {
            l = idx;
            cout << "found index " << l << endl;
            return true;
        }
        t = t->link;
    }
    cout << "not found" << endl;
    return false;
}

void display(headnode* h, int s) {
    for (int i = 0; i < s; i++) {
        cout << i << ": ";
        if (h[i].count == 0) {
            cout << "null" << endl;
        } else {
            datanode* p = h[i].first;
            while (p != NULL) {
                cout << p->data;
                if (p->link != NULL) cout << " -> ";
                p = p->link;
            }
            cout << " -> null" << endl;
        }
    }
}

int main() {
    int s;
    cout << "enter table size: ";
    cin >> s;
    headnode* h = createhashtable(s);
    int ch, k, l;

    cout << "1 insert\n2 search\n3 display\n4 exit\n";
    while (1) {
        cout << "option: ";
        cin >> ch;
        if (ch == 1) {
            cout << "enter data: ";
            cin >> k;
            inserthashtable(h, s, k);
        } else if (ch == 2) {
            cout << "enter data: ";
            cin >> k;
            searchhashtable(h, s, k, l);
        } else if (ch == 3) {
            display(h, s);
        } else if (ch == 4) {
            delete[] h;
            break;
        }
    }
}
