// NiPSysInitialRotSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotSpeedCtlr.cpp.
#include "mem_context.h"
#include "types/NiPSysInitialRotSpeedCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a65498[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysInitialRotSpeedCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysInitialRotSpeedCtlr() { vtable = NiPSysInitialRotSpeedCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a65498[];

// sub_140fb26e0  name: NiPSysInitialRotSpeedCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte NiPSysInitialRotSpeedCtlr)
// Makes one NiPSysInitialRotSpeedCtlr.
// static
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::Create() {
    SKD_FN(140fb26e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysInitialRotSpeedCtlr*)new made::NiPSysInitialRotSpeedCtlr;
}
