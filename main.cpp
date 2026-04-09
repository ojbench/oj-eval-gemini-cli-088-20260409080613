#include <iostream>

using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

void solve1(int n) {
    Node* head = new Node(1);
    Node* tail = head;
    for (int i = 2; i <= n; ++i) {
        tail->next = new Node(i);
        tail = tail->next;
    }
    tail->next = head;
    
    for (int i = 1; i < n; ++i) {
        tail = head;
        head = head->next;
        
        Node* temp = head;
        head = head->next;
        tail->next = head;
        delete temp;
        
        printf("%d\n", head->val);
    }
    delete head;
}

void solve2(long long n) {
    long long p = 1;
    while (p * 2 <= n) {
        p *= 2;
    }
    long long ans = 2 * (n - p) + 1;
    printf("%lld\n", ans);
}

int main() {
    int id;
    long long n;
    if (scanf("%d %lld", &id, &n) != 2) return 0;
    if (id == 1) {
        solve1(n);
    } else {
        solve2(n);
    }
    return 0;
}
