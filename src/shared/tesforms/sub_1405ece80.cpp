#include "types/SpeechQueueNode.h"
// name: BSSimpleList::Clear  // src: GUESS (confidence: medium) (walks a 16-byte node chain from self[1], frees each node, then zeroes self; a list clear, not a full)
// sub_1405ece80 -- list destructor: unlinks and deletes the chain of 16-byte nodes hanging off +8 one at a time (each
// node's own link cleared first so its destructor does not recurse), then clears +0.

namespace {
// Struct_1405ece80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ece80_self {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ece80_self) == 0x10, "Struct_1405ece80_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1405ece80(Struct_1405ece80_self* self);
namespace {
struct DelG19 {
    void* p;
    ~DelG19() { operator_delete_sized(p, 0x10); }
};
}
extern "C" void sub_1405ece80(Struct_1405ece80_self* self) {
    long long node = self->next;  // src: GUESS (medium) next node in chain
    if (node == 0) {
        self->unk00 = 0;
        return;
    }
    do {
        long long* link = (long long*)&((SpeechQueueNode*)node)->next;  // src: GUESS (medium) next-link field of node
        node = *link;
        *link = 0;  // clear the node's link before its destructor runs
        Struct_1405ece80_self* head = (Struct_1405ece80_self*)self->next;  // src: GUESS (medium) node being freed [retyped head -> Struct_1405ece80_self: GUESS (confidence: low), read off the code]
        if (head != 0) {
            DelG19 guard = {head};  // src: GUESS (medium) frees head's storage on scope exit
            sub_1405ece80(head);
        }
        self->next = node;
    } while (node != 0);
    self->unk00 = 0;
}
