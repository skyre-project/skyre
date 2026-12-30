// name: FreeNodeChain  // src: GUESS (confidence: medium) (recursively frees 16-byte linked nodes via a1[1], then clears the head pointer)
// Recursively frees a singly linked chain at a1[1] (16-byte nodes via sub_1415a743c), clears a1[0]; returns last rax.
struct Opaque_14034c5b0_result;

namespace {
struct Struct_14034c5b0_child;
}

namespace {
// Struct_14034c5b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034c5b0_child {
    void* unk00;                        // 00
    Struct_14034c5b0_child* unk08;      // 08
};
static_assert(sizeof(Struct_14034c5b0_child) == 0x10, "Struct_14034c5b0_child layout");
}

namespace {
// Struct_14034c5b0_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14034c5b0_chain {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14034c5b0_chain) == 0x10, "Struct_14034c5b0_chain layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_14034c5b0(Struct_14034c5b0_chain* chain /* src: GUESS (medium) */) throw(...) {
    Struct_14034c5b0_chain* node = (Struct_14034c5b0_chain*)chain->next;  // src: GUESS (medium) current list node
    Opaque_14034c5b0_result* result = 0;  // src: GUESS (low) last value from the free call
    if (node) {
        do {
            result = (Opaque_14034c5b0_result*)(&node->next);
            node = (Struct_14034c5b0_chain*)node->next;
            *(void**)result = 0;
            Struct_14034c5b0_child* child = (Struct_14034c5b0_child*)chain->next;  // src: GUESS (medium) head of the nested chain
            if (child) {
                CallNoexcept(sub_14034c5b0, (Struct_14034c5b0_chain*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            chain->next = node;
        } while (node);
        chain->unk00 = 0;
    } else {
        chain->unk00 = 0;
    }
}
