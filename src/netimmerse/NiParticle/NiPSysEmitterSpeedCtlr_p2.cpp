// NiPSysEmitterSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterSpeedCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterSpeedCtlr.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiPSysEmitterSpeedCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a63f50[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterSpeedCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterSpeedCtlr() { vtable = NiPSysEmitterSpeedCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a63f50[];
// sub_140faf6e0  name: NiPSysEmitterSpeedCtlr::CreateObject  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, sets vtable, returns new object)
// Makes one NiPSysEmitterSpeedCtlr.
// static
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::CreateObject_140faf6e0() {
    SKD_FN(140faf6e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterSpeedCtlr*)new made::NiPSysEmitterSpeedCtlr;
}
