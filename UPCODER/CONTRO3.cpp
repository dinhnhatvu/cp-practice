#include <bits/stdc++.h>
using namespace std;

class Node {
private:
    friend class DSLK;
public:
    int num;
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
    int a;
    int k;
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

    //Set
    void setA(int _a) {
        a = _a;
    }
    void setK(int _k) {
        k = _k;
    }

    void addTail(int x) {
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

    void addHead(int x) {
        Node *pAdd = new Node(x);

        if (pHead == nullptr) {
            pHead = pTail = pAdd;
        }
        else {
            pAdd->pNext = pHead;
            pHead = pAdd;
        }
        iSize++;
    }

    void addAfter(Node *q, int x) {
        if (q == nullptr) {
            addHead(x);
            return;
        }
        
        Node *pAdd = new Node(x);
        pAdd->pNext = q->pNext;
        q->pNext = pAdd;
        
        if (q == pTail) {
            pTail = pAdd;
        }
        iSize++;
    }

    void addAtKPos(int a, int k) {
        if (k == 1) {
            addHead(a);
            return;
        }

        // Duyệt đến node đứng ngay trước vị trí cần chèn (vị trí pos - 1)
        int cnt = 1;
        Node *p = pHead;
        while(p != nullptr && cnt < k - 1) {
            p = p->pNext;
            cnt++;
        }

        addAfter(p, a);
    }

    void display() {
        if (pHead == nullptr) return;
        cout << iSize << endl;
        Node *p = pHead;

        while(p != nullptr) {
            cout << p->num << " ";
            p = p->pNext;
        }
    }
    

};

int main() {
    int n, a, k;
    cin >> n >> a >> k;
    DSLK ds;
    ds.setA(a);
    ds.setK(k);
    

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        ds.addTail(x);
    }

    ds.addAtKPos(a, k);
    ds.display();

    return 0;
}