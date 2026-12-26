#include <bits/stdc++.h>
using namespace std;

class kyTu {
private:
    friend class DSLK;
public:
    char c;
    kyTu *pNext;

    kyTu(char x) {
        c = x;
        pNext = nullptr;
    }
};

class DSLK {
private:
    kyTu *pHead;
    kyTu *pTail;
public:
    DSLK() {
        pHead = nullptr;
        pTail = nullptr;
    }
    ~DSLK() {
        kyTu *p = pHead;
        while(p != nullptr) {
            kyTu *temp = p;
            p = p->pNext;
            delete temp;
        }
        pHead = nullptr;
        pTail = nullptr;
    }

    void addTail(char x) {
        kyTu *p = new kyTu(x);

        if (pHead == nullptr) {
            pHead = pTail = p;
        }
        else {
            pTail->pNext = p;
            pTail = p;
        }
    }

    void increaseSorted() {
        if (pHead == nullptr) return;

        kyTu *p = pHead;
        while(p->pNext != nullptr) {
            kyTu *next = p->pNext;
            if (next->c <= p->c) {
                p->pNext = next->pNext;
                if (next == pTail) {
                    pTail = p;
                }
                delete next;
            }
            else {
                p = next;
            }
        }
    }

    void display(){
        kyTu *p = pHead;
        while(p != nullptr) {
            cout << p->c;
            p = p->pNext;
        }
    }
};

int main() {
    DSLK ds;
    string s;
    getline(cin, s);

    stringstream ss(s);
    char ch;
    while(ss >> ch) {
        ds.addTail(ch);
    }
    ds.increaseSorted();
    ds.display();

    return 0;
}