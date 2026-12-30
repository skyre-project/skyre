// HasSpellVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HasSpellVisitor.h
#include "types/HasSpellVisitor.h"
#include "types/SpellItem.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191dea8[];
namespace {
// Struct_1406da950_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406da950_self {
    unsigned char _pad_0[0x8];
    long long spell;                    // 08  src: GUESS (medium)
    char hasSpell;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1406da950_self) == 0x18, "Struct_1406da950_self layout");
}

// sub_1406dac00  name: HasSpellVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GHasSpellVisitor@@UAEPAXI@Z, matched by vtable slot 0x0 of HasSpellVisitor)
// Scalar deleting dtor for Actor::ForEachSpellVisitor: set vtable, free (size 0x18) if bit0 of flag set.
HasSpellVisitor* HasSpellVisitor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1406dac00);
    // Stamp the visitor's vtable before any optional free.
    *(void**)this = Actor_ForEachSpellVisitor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1406da950  name: HasSpellVisitor::Visit  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of Actor::ForEachSpellVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1406da950: flag at +0x10 = (a2 == this[1]); returns the inverse.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int HasSpellVisitor::Visit_1406da950(SpellItem* value /* src: GUESS (medium) */) {
    SKD_FN(1406da950);
    Struct_1406da950_self* self /* src: GUESS (high) */ = (Struct_1406da950_self*)this;
    self->hasSpell = ((long long)value) == self->spell;
    return (unsigned int)(bool)(((long long)value) != self->spell);
}
