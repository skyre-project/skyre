// name: hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier_140b40da0  // src: EXE (constructor, RTTI: sets the vtable of hkpRemoveTerminalsMoppModifier and the reference count)
// sub_140b40da0: hkpRemoveTerminalsMoppModifier ctor; sets vtables, calls sub_140b8e3b0 on the sub-object at +0x10, returns this.
#include "types/hkpRemoveTerminalsMoppModifier.h"
#include "global_names.h"

namespace {
// Struct_140b40da0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b40da0_self {
    unsigned char _pad_0[0x10];
    void* hkpRemoveTerminalsMoppModifierVtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b40da0_self) == 0x18, "Struct_140b40da0_self layout");
}
extern "C" char DAT_1419e9c58[];
extern "C" char DAT_1419e9c78[];
extern "C" void hkMoppModifyVirtualMachine_queryAabb(void*, void*, void*);  // 140b8e3b0

struct Opaque_140b40da0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b40da0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpRemoveTerminalsMoppModifier* sub_140b40da0(hkpRemoveTerminalsMoppModifier* self, Opaque_140b40da0_a2* moppCode, Opaque_140b40da0_a3* aabb /* src: GUESS (medium) */, void* keysToRemove) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpRemoveTerminalsMoppModifier_vftable;
    ((Struct_140b40da0_self*)self)->hkpRemoveTerminalsMoppModifierVtbl = hkpRemoveTerminalsMoppModifier_vftable_10;
    self->removeInfo.data = 0;
    self->removeInfo.size = 0;
    self->removeInfo.capacityAndFlags = 0x80000000u;
    self->tempShapesToRemove = keysToRemove;
    hkMoppModifyVirtualMachine_queryAabb(moppCode, aabb, &((Struct_140b40da0_self*)self)->hkpRemoveTerminalsMoppModifierVtbl);
    self->tempShapesToRemove = 0;
    return self;
}
