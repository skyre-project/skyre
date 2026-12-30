// name: CombatBehaviorTreeNodeObjectBase::UpdateStateMachine  // src: GUESS (confidence: medium) (advances state 2→1 via target vtable, pops stack depth, releases owner flag, returns completion)
// sub_140872dd0 -- state-machine step on an object (state at +0x14c, kind at +0x148): under alloc-tag scope 0x74,
// advances the pending state via the target's vtable, pops the stack counter and releases the owner flag.
#include "types/Struct_140872dd0.h"
#include "mem_tag_field_ref_release.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"

namespace {
// Struct_140872dd0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140872dd0_unk18_el {
    unsigned char _pad_0[0x8];
    int stackPos;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
struct Struct_140872dd0_head;
}

namespace {
// Struct_140872dd0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140872dd0_head {
    unsigned char _pad_0[0x10];
    Struct_140872dd0_head* parentNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140872dd0_head) == 0x18, "Struct_140872dd0_head layout");
}

namespace {
// Struct_140872dd0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140872dd0_owner {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (low)
    unsigned char _pad_154[0x4];
    void* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140872dd0_owner) == 0x160, "Struct_140872dd0_owner layout");
}
extern "C" {
void BSTSmallArray_Push_73bc0(void*, void*, unsigned int);
void CombatBehaviorController_QueueThread(void*, void*);
}
extern "C" bool sub_140872dd0(Struct_140872dd0* self /* src: GUESS (high) */) {
    unsigned* allocTagSlot = &core1_tlsAllocTag;  // src: GUESS (high)
    unsigned savedTag = *allocTagSlot;  // src: GUESS (high)
    *allocTagSlot = 0x74;
    CombatBehaviorTreeNodeObjectBase* target = (CombatBehaviorTreeNodeObjectBase*)self->currentNode;  // src: GUESS (medium)
    bool popped = false;  // src: GUESS (medium)
    if (self->nodeState == 2) {
        self->nodeState = 1;
        self->unk120 = self->unk0C;
        BSTSmallArray_Push_73bc0(&self->unk10, target, self->unk0C);  // retail r8d = [self+0xc]
        if (self->unk148 == 2) {
            Struct_140872dd0_head* head = (Struct_140872dd0_head*)self->currentNode;  // src: GUESS (medium)
            if (head) {
                self->currentNode = head->parentNode;
                self->nodeState = 0;
            }
            popped = true;
        } else {
            target->Enter((CombatBehaviorThread*)self);
        }
    }
    if (self->nodeState == 1 && (self->unk150 & 3) == 0) {
        const CombatBehaviorTreeNodeObjectBase_vtbl* vt = (*(const CombatBehaviorTreeNodeObjectBase_vtbl**)(target));  // src: GUESS (medium)
        if (self->unk148 == 2)
            vt->Abort(target, self);
        else
            vt->Update(target, self);
    }
    if (!self->nodeState) {
        self->nodeState = 1;
        if (!popped) target->Exit(self);
        int depth = self->stackDepth - 1;  // src: GUESS (medium)
        self->stackDepth = depth;
        int pendingState;  // src: GUESS (medium)
        if (depth) {
            char* entries = (char*)&self->unk18;  // src: GUESS (low)
            if (self->unk10 >= 0) entries = (char*)self->unk18;
            pendingState = ((Struct_140872dd0_unk18_el*)entries)[(size_t)(unsigned)(depth - 1)].stackPos;
        } else
            pendingState = 0;
        self->unk120 = pendingState;
    }
    self->unk140 = target;
    if (target != (CombatBehaviorTreeNodeObjectBase*)self->currentNode && !self->stackDepth) {
        self->currentNode = 0;
        Struct_140872dd0_owner* owner = (Struct_140872dd0_owner*)self->unk160;  // src: GUESS (medium)
        if (owner) {
            unsigned flags = owner->flags & 0xfffffffe;  // src: GUESS (medium)
            owner->flags = flags;
            if ((flags & 2) == 0) CombatBehaviorController_QueueThread(owner->controller, owner);
        }
    }
    CombatBehaviorTreeNodeObjectBase* cur = (CombatBehaviorTreeNodeObjectBase*)self->currentNode;  // src: GUESS (medium)
    bool res = target == cur || !cur;  // src: GUESS (medium)
    *allocTagSlot = savedTag;
    return res;
}
