// name: Script::CopyRecordList  // src: GUESS (confidence: medium) (walks src list, copy-constructs each non-empty record, appends clones to dst; called from Script::Co)
// sub_140344620 -- clone every non-empty entry of simple-list `src` through the 0x28-byte
// record copy-constructor (sub_1403874b0) and append the clones to list `dst`.
#include "mem_tag_scope_fld_list_node.h"

extern "C" void* sub_1403874b0(void* mem, void* srcItem);  // Rec(const Rec*) ctor

struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct Rec : MMObj {
    char body[0x28];
    Rec(void* s) { sub_1403874b0(this, s); }
};
struct Node : MMObj {
    Rec* item;
    Node* next;
    Node(Rec* i) : item(i), next(0) {}
};

extern "C" void sub_140344620(Node* src /* src: GUESS (medium) */, Node* dst /* src: GUESS (medium) */) {
    if (!dst || !src) return;
    do {
        if (!src->next && !src->item) return;
        Rec* copy = new Rec(src->item);  // src: GUESS (medium)
        if (copy) {
            Node* tail = dst;  // last node of dst; src: GUESS (high)
            for (Node* n = dst->next; n; n = n->next) tail = n;  // src: GUESS (medium)
            if (tail->item != 0) {
                Node* nn = new Node(copy);  // src: GUESS (low)
                tail->next = nn;
            } else {
                tail->item = copy;
            }
        }
        src = src->next;
    } while (src);
}
