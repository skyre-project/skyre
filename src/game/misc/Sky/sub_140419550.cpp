// name: BSSimpleList<ReferenceEffect *>::~BSSimpleList<ReferenceEffect *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVReferenceEffect@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 12.1, 6.1 above the next one)
// Recursively frees a singly linked chain hanging off self+8, releasing each node via sub_1415a743c(node,16); clears self+0 and self+8.
#include <stdint.h>

// Opaque_140419550_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140419550_self;

namespace {
// Struct_140419550_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419550_child {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140419550_child) == 0x10, "Struct_140419550_child layout");
}

namespace {
// Struct_140419550_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140419550_head {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long head;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140419550_head) == 0x10, "Struct_140419550_head layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_140419550(Opaque_140419550_self* self /* src: GUESS (medium) */) throw(...);

namespace {
struct ChainGuard {
    char* p;
    ~ChainGuard() {}
};
}

extern "C" void sub_140419550(Opaque_140419550_self* self /* src: GUESS (medium) */) throw(...) {
    ChainGuard g = {(char*)self};
    Struct_140419550_head* head = (Struct_140419550_head*)g.p;  // src: GUESS (medium) object whose +8 holds the chain head
    void* linkSlot = 0;  // src: GUESS (medium) address of the next-link field of the last node
    Struct_140419550_child* node = (Struct_140419550_child*)head->head;  // src: GUESS (high)
    if (node) {
        do {
            linkSlot = &node->next;
            node = (Struct_140419550_child*)node->next;
            *(unsigned long long*)linkSlot = 0;
            Struct_140419550_child* child = (Struct_140419550_child*)head->head;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140419550, (Opaque_140419550_self*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            head->head = (unsigned long long)node;
        } while (node);
        head->count = 0;
    } else {
        head->count = 0;
    }
}
