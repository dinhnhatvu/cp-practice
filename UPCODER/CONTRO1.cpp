#include <bits/stdc++.h>
using namespace std;

class number {
private:
    friend class DSLK;
public:
    int num;
    number *pNext;

    number(int x) {
        num = x;
        pNext = nullptr;
    }
};

class DSLK {
private:
    number *pHead;
    number *pTail;
    int max_val = -10e8;
    int min_val = 10e8;
public:
    DSLK() {
        pHead = nullptr;
        pTail = nullptr;
    }
    ~DSLK() {
        number *p = pHead;
        while(p != nullptr) {
            number *temp = p;
            p = p->pNext;
            delete temp;
        }
        pHead = nullptr;
        pTail = nullptr;
    }

    void addTail(int x) {
        number *p = new number(x);

        if (pHead == nullptr) {
            pHead = pTail = p;
        }
        else {
            pTail->pNext = p;
            pTail = p;
        }
    }

    // MAX
    void findMax() {
        number *p = pHead;

        while(p != nullptr) {
            if (p->num > max_val) {
                max_val = p->num;
            }
            p = p->pNext;
        }
        cout << max_val;
    }

    void findMaxPos() {
        int cnt = 1;

        number *p = pHead;

        while(p != nullptr) {
            if (p->num == max_val) {
                cout << cnt << " ";
            }
            p = p->pNext;
            cnt++;
        }
    }

    //MIN
    void findMin() {
        number *p = pHead;

        while(p != nullptr) {
            if (p->num < min_val) {
                min_val = p->num;
            }
            p = p->pNext;
        }
        cout << min_val;
    }

    void findMinPos() {
        int cnt = 1;
        number *p  = pHead;

        while(p != nullptr) {
            if (p->num == min_val) {
                cout << cnt << " ";
            }
            p = p->pNext;
            cnt++;
        }
    }
};

int main() {
    int n;
    cin >> n;
    DSLK ds;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        ds.addTail(x);
    }

    ds.findMax();
    cout << endl;
    ds.findMaxPos();
    cout << endl;

    ds.findMin();
    cout << endl;
    ds.findMinPos();

    return 0;
}