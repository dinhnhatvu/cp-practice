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

    void fillAtoZ() {
        kyTu *prev = nullptr;
        kyTu *curr = pHead;

        for (char ch = 'A'; ch <= 'Z'; ch++) {
            if (curr != nullptr && curr->c == ch) {
                // Đã có sẵn ký tự này -> giữ nguyên và đi tiếp
                prev = curr;
                curr = curr->pNext;
            }
            else {
                // Chưa có -> tạo node mới và chèn vào trước curr
                kyTu *node = new kyTu(ch);
                node->pNext = curr;

                if (prev == nullptr) {
                    pHead = node;
                }
                else {
                    prev->pNext = node;
                }

                if (curr == nullptr) {
                    pTail = node;
                }
                prev = node;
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
    int n;
    cin >> n;

    DSLK ds;
    
    for (int i = 0; i < n; i++) {
        char ch;
        cin >> ch;
        ds.addTail(ch);
    }
    
    ds.display();
    cout << endl;
    // ds.fillAtoZ();
    // ds.display();

    return 0;
}