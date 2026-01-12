#include <iostream>
#include <set>

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

void printIntersection(ListNode* head1, ListNode* head2) {
    std::set<int> set1;
    ListNode* current1 = head1;
    while (current1 != nullptr) {
        set1.insert(current1->val);
        current1 = current1->next;
    }

    std::cout << "Intersection: ";
    ListNode* current2 = head2;
    while (current2 != nullptr) {
        if (set1.count(current2->val)) {
            std::cout << current2->val << " ";
            set1.erase(current2->val);
        }
        current2 = current2->next;
    }
    std::cout << std::endl;
}

int main() {
    ListNode* head1 = new ListNode(1);
    head1->next = new ListNode(2);
    head1->next->next = new ListNode(3);
    head1->next->next->next = new ListNode(4);

    ListNode* head2 = new ListNode(3);
    head2->next = new ListNode(4);
    head2->next->next = new ListNode(5);
    head2->next->next->next = new ListNode(6);

    printIntersection(head1, head2);

    return 0;
}