// name: GASFunctionRefBase::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>_140d15c20  // src: GUESS (confidence: medium) (visits the function and its local frame, adding 1 to their counts)
// sub_140d15c20: increments ref/mark state on a pair of nodes and relinks into list at a2+0x58
#include <stdint.h>
#include <intrin.h>

namespace {

struct Node {
    void* pad0;
    Node* next;
    uint32_t flags;
    uint32_t pad14;
    Node* prev;
};

struct ListHdr {
    void* pad0;
    Node* head;
};

struct Context {
    char pad[0x58];
    ListHdr* list;
};

__forceinline bool bit27(uint32_t v) {
    return (unsigned char)(v >> 27) & 1;
}

__forceinline void touchNode(Node* n, Context* ctx) {
    if (n) {
        ++n->flags;
        _ReadWriteBarrier();
        uint32_t f = n->flags;
        if ((f & 0x70000000u) != 0) {
            f &= 0x8FFFFFFFu;
            n->flags = f;
            if (bit27(f)) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                n->prev = ctx->list->head->prev;
                _ReadWriteBarrier();
                n->next = ctx->list->head;
                _ReadWriteBarrier();
                ctx->list->head->prev = n;
                _ReadWriteBarrier();
                ctx->list->head = n;
            }
        }
    }
}

}  // namespace

extern "C" void sub_140d15c20(Node** pair, Context* ctx) {
    touchNode(pair[0], ctx);
    touchNode(pair[1], ctx);
}
