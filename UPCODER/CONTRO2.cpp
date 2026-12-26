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
    int iSize = 0;
    int k;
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

    void setK(int _k) {
        k = _k;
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
        iSize++;
    }

    void deleteElementK() {
        number *prev = nullptr;
        number *curr = pHead;

        while(curr != nullptr) {
            if (curr->num == k) {
                number *temp = curr;
                curr = curr->pNext;

                if (prev == nullptr) {
                    // Đang xóa node đầu danh sách
                    pHead = curr;
                }
                else {
                    // Nối node trước đó bỏ qua node bị xóa
                    prev->pNext = curr;
                }

                if (temp == pTail) {
                    // Nếu xóa đúng node cuối, cập nhật lại pTail
                    pTail = prev;
                }

                delete temp;
                iSize--;
            }
            else {
                prev = curr;
                curr = curr->pNext;
            }
        }
    }

    void display() {
        cout << iSize << endl;

        number *p = pHead;

        while(p != nullptr) {
            cout << p->num << " ";
            p = p->pNext;
        }
    }
    

};

int main() {
    int n, k;
    cin >> n >> k;
    DSLK ds;
    ds.setK(k);

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        ds.addTail(x);
    }

    ds.deleteElementK();
    ds.display();

    return 0;
}