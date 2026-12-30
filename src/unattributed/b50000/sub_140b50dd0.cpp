// name: hkpConstraintChainInstanceAction::~hkpConstraintChainInstanceAction  // src: GUESS (confidence: medium) (vptr swapped twice around destroying member at +0x28, the Havok dtor pattern)
// sub_140b50dd0: hkpConstraintChainInstanceAction dtor body (vptr swap, member dtor at +0x28)
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b50dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b50dd0_self {
    unsigned char _pad_0[0x28];
    unsigned char name[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b50dd0_self) == 0x30, "Struct_140b50dd0_self layout");
}

extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f3c70[];
extern "C" char* hkStringPtr_ctor_a77c0(void* member /* src: GUESS (low) */);  // 140aa77c0

// self: object whose vptr is swapped; member at +0x28 is destroyed in between
extern "C" void** sub_140b50dd0(Struct_140b50dd0_self* self /* src: GUESS (medium) */) {
    if (self) {
        ((void**)self)[0] = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0(&self->name);
        ((void**)self)[0] = hkpConstraintChainInstanceAction_vftable;
        return (void**)hkpConstraintChainInstanceAction_vftable;
    }
    return 0;
}
