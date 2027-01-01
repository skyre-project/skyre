// NiPSysAgeDeathModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAgeDeathModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAgeDeathModifier.cpp.
#include "mem_context.h"
#include "types/NiPSysAgeDeathModifier.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
struct NiPSysModifier;
namespace {
// Struct_140fa6a70_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa6a70_v {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    signed char spawnOnDeath;  // +30  src: GUESS (low) (field of NiPSysAgeDeathModifier)
    unsigned char _pad_31[0x7];
    long long pkSpawnModifier;  // 38  src: GUESS (low) (field of NiPSysAgeDeathModifier)
};
static_assert(sizeof(Struct_140fa6a70_v) == 0x40, "Struct_140fa6a70_v layout");
}
extern "C" char DAT_141a61ba0[];
MADE_BY(NiPSysModifier, 0x40, 140fa12b0);
namespace made {
namespace {
struct NiPSysAgeDeathModifier : NiPSysModifier {
    __forceinline NiPSysAgeDeathModifier() {
        Struct_140fa6a70_v* v = (Struct_140fa6a70_v*)this;
        v->vtbl = NiPSysAgeDeathModifier_vftable;
        v->spawnOnDeath = 0;
        v->pkSpawnModifier = 0;
    }
};
}
}  // namespace made

// sub_140fa6a70  name: NiPSysAgeDeathModifier::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes via MemoryManager, runs a base ctor, sets the class vtable, returns the new obj)
// Makes one NiPSysAgeDeathModifier.
// static
NiPSysAgeDeathModifier* NiPSysAgeDeathModifier::Create() {
    SKD_FN(140fa6a70);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysAgeDeathModifier*)new made::NiPSysAgeDeathModifier;
}
