// name: GASFunctionRefBase::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>_140d15850  // src: GUESS (confidence: medium) (visits the function and its local frame, taking 1 off their counts)
// sub_140d15850: decrements refcount on two nodes in a pair and links them into a list at a2+0x58
#include <stdint.h>

namespace {
struct Node {
    void* pad0;
    Node* prev;
    uint32_t flags;
    uint32_t pad14;
    Node* next;
};

struct Context {
    char pad0[0x58];
    Node* volatile head;
};

__forceinline bool is_queued(const Node* n) {
    return (uint8_t)(n->flags >> 27) & 1;
}

__forceinline void release_node(Node* n, Context* ctx) {
    if (n) {
        --n->flags;
        if (!is_queued(n)) {
            n->next = ctx->head->prev->next;
            n->prev = ctx->head->prev;
            ctx->head->prev->next = n;
            ctx->head->prev = n;
            ctx->head = n;
            n->flags |= 0x8000000u;
        }
    }
}
}  // namespace

extern "C" void sub_140d15850(Node** pair, Context* ctx) {
    release_node(pair[0], ctx);
    release_node(pair[1], ctx);
}
