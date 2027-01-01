// NiPSysInitialRotSpeedVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedVarCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotSpeedVarCtlr.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysInitialRotSpeedVarCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a65718[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotSpeedVarCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotSpeedVarCtlr() { vtable = NiPSysInitialRotSpeedVarCtlr_vftable; }
};
}
}  // namespace made
extern "C" char DAT_141a65718[];
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
// 140cde250
// sub_140fb2ae0  name: NiPSysInitialRotSpeedVarCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte alloc, ctor call, vtable store)
// Makes one NiPSysInitialRotSpeedVarCtlr.
// static
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Create() {
    SKD_FN(140fb2ae0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysInitialRotSpeedVarCtlr*)new made::NiPSysInitialRotSpeedVarCtlr;
}
