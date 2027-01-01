// NiPSysFieldAttenuationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldAttenuationCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysFieldAttenuationCtlr.cpp.
#include "mem_context.h"
#include "types/NiPSysModifierCtlr.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysFieldAttenuationCtlr.h"
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a641d0[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysFieldAttenuationCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysFieldAttenuationCtlr() { vtable = NiPSysFieldAttenuationCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a641d0[];

// sub_140fafae0  name: NiPSysFieldAttenuationCtlr::CreateClone  // src: GUESS (confidence: medium) (allocates 0x60 bytes, runs ctor sub_140fc0d30, stores vtable, returns object)
// Makes one NiPSysFieldAttenuationCtlr.
// static
void* NiPSysFieldAttenuationCtlr::CreateClone_140fafae0() {
    SKD_FN(140fafae0);
    AutoMemContext context(MC_GB_PARTICLES);
    return new made::NiPSysFieldAttenuationCtlr;
}
