// name: Script::CopyVariableList  // src: GUESS (confidence: medium) (called from Script::CopyFrom; deep-copies 0x20-byte records into a simple list, appending to the tai)
// sub_1403444c0 -- deep-copy every non-empty entry of simple-list `src` (entries are 0x20-byte
// {string, u32 @+8, u64 @+0x10, u32 @+0x18}) and append the copies to list `dst`.
#include "mem_tag_scope_fld_list_node.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];  // empty-string sentinel
extern "C" void BSString_Set_0d710(void* dst, const void* src, int);  // 14010d710: string assign

struct MMObj {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
struct Rec : MMObj {
    const char* str;
    int a;
    long long b;
    int c;
    Rec(const Rec* s) : str(0), a(0) {
        const void* strSource = s->str ? s->str : str_Empty_19;  // src: GUESS (medium)
        BSString_Set_0d710(this, strSource, 0);
        b = s->b;
        c = s->c;
    }
};
struct Node : MMObj {
    Rec* item;
    Node* next;
    Node(Rec* i) : item(i), next(0) {}
};

extern "C" void sub_1403444c0(Node* src, Node* dst) {
    if (!dst || !src) return;
    do {
        if (!src->next && !src->item) return;
        Rec* copy = new Rec(src->item);
        if (copy) {
            // walk to the tail of dst, then fill an empty tail slot or append a new node
            Node* tail = dst;
            for (Node* n = dst->next; n; n = n->next) tail = n;
            if (tail->item != 0) {
                Node* newNode = new Node(copy);  // src: GUESS (high)
                tail->next = newNode;
            } else {
                tail->item = copy;
            }
        }
        src = src->next;
    } while (src);
}
