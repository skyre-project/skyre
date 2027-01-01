// NiPSysGravityStrengthCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityStrengthCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysGravityStrengthCtlr.cpp.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include <windows.h>
#include "types/NiPSysGravityStrengthCtlr.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a64b20[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysGravityStrengthCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysGravityStrengthCtlr() { vtable = NiPSysGravityStrengthCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" char DAT_141a64b20[];
// sub_140fb1320  name: NiPSysGravityStrengthCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte ctlr under TLS tag 0x42)
// Makes one NiPSysGravityStrengthCtlr.
// static
NiPSysModifierFloatCtlr* NiPSysGravityStrengthCtlr::Create() {
    SKD_FN(140fb1320);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysModifierFloatCtlr*)new made::NiPSysGravityStrengthCtlr;
}
