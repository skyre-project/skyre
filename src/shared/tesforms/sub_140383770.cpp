// name: BSSimpleList<TESQuestStageItem *>::~BSSimpleList<TESQuestStageItem *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVTESQuestStageItem@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.7, 7.1 above the next one)
#include <windows.h>
struct Opaque_140383770_nextSlot;

namespace {
struct Struct_140383770_child;
}

namespace {
// Struct_140383770_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383770_child {
    void* unk00;                        // 00
    Struct_140383770_child* unk08;      // 08
};
static_assert(sizeof(Struct_140383770_child) == 0x10, "Struct_140383770_child layout");
}

namespace {
// Struct_140383770_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140383770_owner {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140383770_owner) == 0x10, "Struct_140383770_owner layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140383770(Struct_140383770_owner* owner /* src: GUESS (medium) (a1[1] holds a linked list head, *owner is cleared) */) throw(...) {
    Opaque_140383770_nextSlot* nextSlot = 0;  // src: GUESS (medium) (address of the node's next pointer, returned to caller)
    Struct_140383770_owner* node = (Struct_140383770_owner*)owner->unk08;  // src: GUESS (medium) (list node being walked)
    if (node) {
        do {
            nextSlot = (Opaque_140383770_nextSlot*)(&node->unk08);
            node = (Struct_140383770_owner*)node->unk08;
            *(void**)nextSlot = 0;
            Struct_140383770_child* child = (Struct_140383770_child*)owner->unk08;  // src: GUESS (medium) (sub-object hanging off owner)
            if (child) {
                CallNoexcept(sub_140383770, (Struct_140383770_owner*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 16);
            }
            owner->unk08 = node;
        } while (node);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
}
