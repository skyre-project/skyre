// name: BSSimpleList<Actor *>::~BSSimpleList<Actor *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVActor@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 12.1, 5.1 above the next one)
// Recursively tears down a singly linked chain rooted at owner[1], releasing each node via sub_1415a743c(node, 16).

namespace {
// Struct_14078b520_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b520_cur {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078b520_cur) == 0x10, "Struct_14078b520_cur layout");
}

namespace {
struct Struct_14078b520_child;
}

namespace {
// Struct_14078b520_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b520_child {
    void* unk00;                        // 00
    Struct_14078b520_child* unk08;      // 08
};
static_assert(sizeof(Struct_14078b520_child) == 0x10, "Struct_14078b520_child layout");
}

namespace {
// Struct_14078b520_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078b520_owner {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14078b520_owner) == 0x10, "Struct_14078b520_owner layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_14078b520(Struct_14078b520_owner* owner /* src: GUESS (medium) */) throw(...) {
    Struct_14078b520_cur* cur = (Struct_14078b520_cur*)owner->unk08;  // src: GUESS (low)
    if (cur) {
        do {
            void** nextSlot = (void**)&cur->unk08;  // link field at +8 of each node (src: GUESS (low))
            cur = (Struct_14078b520_cur*)*nextSlot;
            *nextSlot = 0;
            Struct_14078b520_child* child = (Struct_14078b520_child*)owner->unk08;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_14078b520, (Struct_14078b520_owner*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            owner->unk08 = cur;
        } while (cur);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
}
