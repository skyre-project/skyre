// name: ClearNodeChain  // src: GUESS (confidence: medium) (walks the chain at self+8, frees each 16-byte node via sized free, nulls head)
// Recursively frees the singly linked node chain hanging off a1[1] (sized free, 16 bytes), then nulls a1[0].
#include <stddef.h>
struct Opaque_140346800_link;

namespace {
struct Struct_140346800_headNode;
}

namespace {
// Struct_140346800_headNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346800_headNode {
    void* unk00;                        // 00
    Struct_140346800_headNode* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346800_headNode) == 0x10, "Struct_140346800_headNode layout");
}

namespace {
// Struct_140346800_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346800_self {
    void* unk00;                        // 00
    void* headNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140346800_self) == 0x10, "Struct_140346800_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_140346800(Struct_140346800_headNode* a1) throw(...);
extern "C" void sub_140346800(Struct_140346800_headNode* listHead /* src: GUESS (medium) */) throw(...) {
    Struct_140346800_self* self = (Struct_140346800_self*)listHead;
    Opaque_140346800_link* link = 0;  // src: GUESS (medium) last unlinked link address, returned to caller
    Struct_140346800_headNode* node = (Struct_140346800_headNode*)self->headNode;  // src: GUESS (medium) current node in the chain
    if (node) {
        do {
            link = (Opaque_140346800_link*)((char*)&node->next);
            node = node->next;
            *(void**)link = 0;
            Struct_140346800_headNode* headNode = (Struct_140346800_headNode*)self->headNode;  // src: GUESS (medium) head node to free
            if (headNode) {
                CallNoexcept(sub_140346800, headNode);
                CallNoexcept(operator_delete_sized, (void*)(headNode), 16);
            }
            self->headNode = node;
        } while (node);
        self->unk00 = 0;
    } else {
        self->unk00 = 0;
    }
}
