// name: `anonymous namespace'::CheckDispelEffectTarget  // src: FO4_PDB (order: between 1405c6600 and 1405c67e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 48, here 47)
// sub_1405c66b0: returns true if *(void**)a1 dynamic_casts to Character from MagicTarget.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405c66b0_magicTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c66b0_magicTarget {
    void* target;  // 00  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pTarget)
};
static_assert(sizeof(Struct_1405c66b0_magicTarget) == 0x8, "Struct_1405c66b0_magicTarget layout");
}

extern "C" char DAT_142103d50[];
extern "C" char DAT_1420dcbe0[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" bool sub_1405c66b0(Struct_1405c66b0_magicTarget* magicTarget /* src: GUESS (medium) */) {
    return RTDynamicCast_a97da(magicTarget->target, 0, TypeDescriptor_MagicTarget, TypeDescriptor_Character, 0) != 0;
}
