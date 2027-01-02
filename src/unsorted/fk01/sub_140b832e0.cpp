// name: hkpConstraintInstance::ReplaceModifierNode  // src: GUESS (confidence: medium) (walks the constraintModifiers list via +0x18 links, swaps oldNode for newNode, and updates the owner)
// Replaces a node link in a singly-linked list (head at +0x20, owner at +0x60, next at +0x18).
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include <stdint.h>

namespace {
// Struct_140b832e0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b832e0_next {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b832e0_next) == 0x20, "Struct_140b832e0_next layout");
}

namespace {
// Struct_140b832e0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b832e0_cur {
    unsigned char _pad_0[0x12];
    unsigned short index;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b832e0_cur) == 0x20, "Struct_140b832e0_cur layout");
}

extern "C" void sub_140b832e0(hkpConstraintInstance* self, hkpSimpleContactConstraintAtom* oldNode, hkpSimpleContactConstraintAtom* newNode, uint16_t idx) {
    Struct_140b832e0_cur* cur = (Struct_140b832e0_cur*)self->constraintModifiers;
    hkConstraintInternal* owner = self->internal;
    if (!cur)
        goto update_owner;
    if ((char*)cur == (char*)oldNode) {
        self->constraintModifiers = (hkpModifierConstraintAtom*)newNode;
    update_owner:
        if (owner) {
            owner->atoms = newNode;
            owner->atomsSize = idx;
        }
        return;
    }
    for (Struct_140b832e0_next* next = (Struct_140b832e0_next*)cur->next; (char*)next != (char*)oldNode; next = (Struct_140b832e0_next*)next->next)
        cur = (Struct_140b832e0_cur*)next;
    cur->next = newNode;
    cur->index = idx;
}
