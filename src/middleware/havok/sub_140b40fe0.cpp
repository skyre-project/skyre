// name: hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2(hkpMoppCode const *,hkBitField const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b40fe0: init hkpRemoveTerminalsMoppModifier2 (two vptrs, flags, a3 at +0x30), call sub_140b8e3b0, clear +0x30.
#include "types/hkpRemoveTerminalsMoppModifier2.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140b40fe0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b40fe0_a1 {
    unsigned char _pad_0[0x10];
    void* hkpRemoveTerminalsMoppModifier2Vtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b40fe0_a1) == 0x18, "Struct_140b40fe0_a1 layout");
}

extern "C" char DAT_1419eb158[];
extern "C" char DAT_1419eb178[];
extern "C" char DAT_1419eb190[];
extern "C" char DAT_1419eb1a0[];
extern "C" void hkMoppModifyVirtualMachine_queryAabb(void* a, void* b, void* c);  // 140b8e3b0

struct Opaque_140b40fe0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkpRemoveTerminalsMoppModifier2* sub_140b40fe0(hkpRemoveTerminalsMoppModifier2* self, Opaque_140b40fe0_a2* moppCode, void* enabledKeys) {
    __m128 queryBox[2];
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->removeInfo.data = 0;
    self->removeInfo.size = 0;
    self->removeInfo.capacityAndFlags = 0x80000000;
    self->tempShapesToRemove = 0;
    *(void**)self = hkpRemoveTerminalsMoppModifier2_vftable;
    ((Struct_140b40fe0_a1*)self)->hkpRemoveTerminalsMoppModifier2Vtbl = hkpRemoveTerminalsMoppModifier2_vftable_10;
    *(void**)&self->enabledKeys = enabledKeys;
    queryBox[1] = *(__m128*)DAT_1419eb190;
    queryBox[0] = *(__m128*)DAT_1419eb1a0;
    hkMoppModifyVirtualMachine_queryAabb(moppCode, queryBox, &((Struct_140b40fe0_a1*)self)->hkpRemoveTerminalsMoppModifier2Vtbl);
    self->enabledKeys = 0;
    return self;
}
