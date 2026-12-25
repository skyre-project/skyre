// name: AppendNodeToList  // src: GUESS (confidence: medium) (walks next pointers to the tail and links node, or sets head when list is empty)
// sub_1404a6c10: appends node a2 to singly-linked list at *a1 (next ptr at +0)
namespace {
struct Node {
    Node* next;
};
}  // namespace

extern "C" void sub_1404a6c10(Node** head, Node* node) {
    Node* cur = *head;
    if (cur) {
        Node* prev;
        do {
            prev = cur;
            cur = cur->next;
        } while (cur);
        prev->next = node;
    } else {
        *head = node;
    }
}
