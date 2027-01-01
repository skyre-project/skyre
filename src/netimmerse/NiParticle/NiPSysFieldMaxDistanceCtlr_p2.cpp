// NiPSysFieldMaxDistanceCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMaxDistanceCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysFieldMaxDistanceCtlr.cpp.
#include "mem_context.h"
#include "types/NiPSysFieldMaxDistanceCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a646d0[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysFieldMaxDistanceCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysFieldMaxDistanceCtlr() { vtable = NiPSysFieldMaxDistanceCtlr_vftable; }
};
}
}  // namespace made
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a646d0[];
// module TLS +0x768: the allocation-tag word
// sub_140fb02f0  name: NiPSysFieldMaxDistanceCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte allocation, vtable store)
// Makes one NiPSysFieldMaxDistanceCtlr.
// static
NiPSysFieldMaxDistanceCtlr* NiPSysFieldMaxDistanceCtlr::Create() {
    SKD_FN(140fb02f0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysFieldMaxDistanceCtlr*)new made::NiPSysFieldMaxDistanceCtlr;
}
