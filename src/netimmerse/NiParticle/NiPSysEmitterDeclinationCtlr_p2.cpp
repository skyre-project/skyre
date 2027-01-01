// NiPSysEmitterDeclinationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterDeclinationCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterDeclinationCtlr.cpp.
#include "mem_context.h"
#include "types/NiPSysEmitterDeclinationCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a63050[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysEmitterDeclinationCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysEmitterDeclinationCtlr() { vtable = NiPSysEmitterDeclinationCtlr_vftable; }
};
}
}  // namespace made
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a63050[];

// sub_140fadee0  name: NiPSysEmitterDeclinationCtlr::CreateClone  // src: GUESS (confidence: medium) (allocates 0x60-byte NiPSysEmitterDeclinationCtlr)
// Makes one NiPSysEmitterDeclinationCtlr.
// static
NiPSysEmitterDeclinationCtlr* NiPSysEmitterDeclinationCtlr::CreateClone_140fadee0() {
    SKD_FN(140fadee0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysEmitterDeclinationCtlr*)new made::NiPSysEmitterDeclinationCtlr;
}
