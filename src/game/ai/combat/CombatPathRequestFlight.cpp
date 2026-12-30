// CombatPathRequestFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathRequestFlight.h
#include "types/CombatPathRequestFlight.h"
#include "types/CombatPathT.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
namespace {
struct Struct_1408daef0_ref;
}
namespace {
// Struct_1408daef0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408daef0_unk00 {
    unsigned char _pad_0[0x118];
    Struct_1408daef0_ref* unk118;  // 118
};
static_assert(sizeof(Struct_1408daef0_unk00) == 0x120, "Struct_1408daef0_unk00 layout");
}
namespace {
// Struct_1408daef0_ref_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408daef0_ref_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408daef0_ref_2) == 0x10, "Struct_1408daef0_ref_2 layout");
}
namespace {
// Struct_1408daef0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408daef0_ref {
    unsigned char _pad_0[0x100];
    unsigned int actor;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408daef0_ref) == 0x104, "Struct_1408daef0_ref layout");
}
namespace {
// Struct_1408daef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408daef0_self {
    Struct_1408daef0_unk00* destination;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408daef0_self) == 0x8, "Struct_1408daef0_self layout");
}

// sub_1408daef0  name: CombatPathRequestFlight::SetupRequest  // src: FO4_PDB (order: between 1408da800 and 1408db060; position, same number of functions between, several like it, taken in order, 2 direct neighbours paired; FO4 size 47, here 61)
// sub_1408daef0: with a temporary reference on the object at (*a)+0x118: obj+0x100 = b->dword10. Leaf, from the retail
// asm (retail only guards the reference increment with the null test, kept).
void CombatPathRequestFlight::SetupRequest(CombatPathT* source /* src: GUESS (low) */) {
    SKD_FN(1408daef0);
    Struct_1408daef0_self* self /* src: GUESS (medium) */ = (Struct_1408daef0_self*)this;
    Struct_1408daef0_ref* ref = (self->destination)->unk118;  // src: GUESS (medium) held object, temporary reference
    if (ref)
        _InterlockedIncrement((volatile long*)((Struct_1408daef0_ref_2*)ref)->refCount);
    ref->actor = source->actor;
    // Last reference dropped: release through the vtable slot 0.
    if (_InterlockedExchangeAdd((volatile long*)((Struct_1408daef0_ref_2*)ref)->refCount, -1) == 1)
        ((PolymorphicObject*)((char*)ref))->DeletingDtor(1);
}
