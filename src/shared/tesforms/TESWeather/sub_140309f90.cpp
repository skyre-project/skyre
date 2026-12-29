// name: BSSimpleList<WeatherEntry *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks every node, optional callback with argument per item, clears head; used on weather lists)
// Unlinks and tears down a singly linked node list at a1[1]; calls a2(node, ctx) per node or recursively frees when a2 is null.
#include "types/Struct_140307d00.h"
#include <stddef.h>
#include <stdint.h>

// Opaque_140309f90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140309f90_ctx;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef void (*NodeFn)(void*, void*);
}

extern "C" void sub_140309f90(Struct_140307d00* head /* src: GUESS (medium) */, NodeFn visit /* src: GUESS (medium) */, Opaque_140309f90_ctx* ctx /* src: GUESS (medium) */) throw(...);

namespace {
struct Node {
    void* val;
    Node* next;
    ~Node() { sub_140309f90((Struct_140307d00*)this, 0, 0); }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};
}

extern "C" void sub_140309f90(Struct_140307d00* head /* src: GUESS (medium) */, NodeFn visit /* src: GUESS (medium) */, Opaque_140309f90_ctx* ctx /* src: GUESS (medium) */) throw(...) {
    Node* cur = (Node*)head->unk08;  // src: GUESS (medium)
    if (cur) {
        do {
            Node** nextPtr = &cur->next;  // src: GUESS (low)
            cur = *nextPtr;
            *nextPtr = 0;
            if (visit) {
                visit(head->unk08, ctx);
            } else {
                delete (Node*)head->unk08;
            }
            *(void**)&head->unk08 = cur;
        } while (cur);
        head->unk00 = 0;
    } else {
        head->unk00 = 0;
    }
}
