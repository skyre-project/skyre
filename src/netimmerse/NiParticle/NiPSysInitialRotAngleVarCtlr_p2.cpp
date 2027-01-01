// NiPSysInitialRotAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleVarCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotAngleVarCtlr.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiPSysInitialRotAngleVarCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a65218[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotAngleVarCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotAngleVarCtlr() { vtable = NiPSysInitialRotAngleVarCtlr_vftable; }
};
}
}  // namespace made
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a65218[];
// 140cde250
// sub_140fb22e0  name: NiPSysInitialRotAngleVarCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte ctlr, runs ctor, sets vftable)
// Makes one NiPSysInitialRotAngleVarCtlr.
// static
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::Create() {
    SKD_FN(140fb22e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysInitialRotAngleVarCtlr*)new made::NiPSysInitialRotAngleVarCtlr;
}
