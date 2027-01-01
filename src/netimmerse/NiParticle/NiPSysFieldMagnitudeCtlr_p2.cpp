// NiPSysFieldMagnitudeCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMagnitudeCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysFieldMagnitudeCtlr.cpp.
#include "mem_context.h"
#include "types/NiPSysFieldMagnitudeCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a64450[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysFieldMagnitudeCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysFieldMagnitudeCtlr() { vtable = NiPSysFieldMagnitudeCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a64450[];

// sub_140fafee0  name: NiPSysFieldMagnitudeCtlr::CreateInstance  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs the ctor, sets the vtable, returns the object)
// Makes one NiPSysFieldMagnitudeCtlr.
// static
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::CreateInstance() {
    SKD_FN(140fafee0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysFieldMagnitudeCtlr*)new made::NiPSysFieldMagnitudeCtlr;
}
