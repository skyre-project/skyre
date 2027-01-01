// NiPSysAirFieldInheritVelocityCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldInheritVelocityCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAirFieldInheritVelocityCtlr.cpp.
#include "mem_context.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysAirFieldInheritVelocityCtlr.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a614a8[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysAirFieldInheritVelocityCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysAirFieldInheritVelocityCtlr() { vtable = NiPSysAirFieldInheritVelocityCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" char DAT_141a614a8[];
// sub_140fa48a0  name: NiPSysAirFieldInheritVelocityCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor sub_140fc0d30, sets vtable, returns null on failur)
// Makes one NiPSysAirFieldInheritVelocityCtlr.
// static
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::Create() {
    SKD_FN(140fa48a0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysAirFieldInheritVelocityCtlr*)new made::NiPSysAirFieldInheritVelocityCtlr;
}
