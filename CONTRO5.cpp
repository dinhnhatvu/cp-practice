#include <bits/stdc++.h>
using namespace std;

class Node {
private:
    friend class DSLK;
public:
    long long num;
    Node *pNext;

    Node(int x) {
        num = x;
        pNext = nullptr;
    }
};

class DSLK {
private:
    Node *pHead;
    Node *pTail;
    int iSize = 0;
public:
    DSLK() {
        pHead = nullptr;
        pTail = nullptr;
    }
    ~DSLK() {
        Node *p = pHead;
        while(p != nullptr) {
            Node *temp = p;
            p = p->pNext;
            delete temp;
        }
        pHead = nullptr;
        pTail = nullptr;
    }

    void addTail(long long x) {
        Node *pAdd = new Node(x);

        if (pHead == nullptr) {
            pHead = pTail = pAdd;
        }
        else {
            pTail->pNext = pAdd;
            pTail = pAdd;
        }
        iSize++;
    }

    bool findVal(int val) {
        Node *p = pHead;

        while(p != nullptr) {
            if (p->num == val) {
                return true;
            }
            p = p->pNext;
        }
        return false;
    }

    void checkabc() {
        for (Node *p1 = pHead; p1 != nullptr; p1 = p1->pNext) {
            for (Node *p2 = p1->pNext; p2 != nullptr; p2 = p2->pNext) {
                if (findVal(p1->num + p2->num)) {
                    cout << "YES";
                    return;
                }
            }
        }
        cout << "NO";
    }

};

int main() {
    int n;
    cin >> n;
    DSLK ds;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        ds.addTail(x);
    }

    ds.checkabc();

    return 0;
}