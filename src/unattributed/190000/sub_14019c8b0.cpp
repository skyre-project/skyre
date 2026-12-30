// name: BSSimpleList_InsertHead  // src: GUESS (confidence: low) (releases node's refcounted ref, head-inserts node at list+0x20, bumps count at list+0x18, then notif)
#include "polymorphic_object.h"
#include "types/PendingNodeList.h"
#include "types/Struct_14019c8b0.h"
#include <intrin.h>

namespace {
// Struct_14019c8b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019c8b0_owner {
    unsigned char _pad_0[0x18];
    int pruneThreshold;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14019c8b0_owner) == 0x20, "Struct_14019c8b0_owner layout");
}

namespace {
// Struct_14019c8b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019c8b0_node {
    void* unk00;                        // 00
    void* ref;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019c8b0_node) == 0x10, "Struct_14019c8b0_node layout");
}
// Refcounted node release + head-insert into list a1; calls sub_14019eaa0 when count matches.
extern "C" void PrunePendingNodeList(long long* self);  // 14019eaa0

extern "C" void sub_14019c8b0(PendingNodeList* list /* src: GUESS (medium) */, Struct_14019c8b0_node* node /* src: GUESS (medium) */) {
    Struct_14019c8b0* const self_ = (Struct_14019c8b0*)list;
    Struct_14019c8b0_node* oldRef = (Struct_14019c8b0_node*)node->ref;  // src: GUESS (medium) previous refcounted pointer held by node
    if (oldRef) {
        node->ref = 0;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->ref, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    node->ref = self_->unk20;
    ++*(int*)&self_->unk18;
    Struct_14019c8b0_owner* owner = (Struct_14019c8b0_owner*)list->head;  // src: GUESS (medium) object that owns the list
    int count = self_->unk18;  // src: GUESS (medium) element count after insert
    self_->unk20 = node;
    if (count == owner->pruneThreshold)
        PrunePendingNodeList((long long*)list);
}
