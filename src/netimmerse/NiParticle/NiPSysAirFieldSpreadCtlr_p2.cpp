// NiPSysAirFieldSpreadCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldSpreadCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAirFieldSpreadCtlr.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiPSysAirFieldSpreadCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

extern "C" char DAT_141a618f8[];
MADE_BY(NiPSysModifierFloatCtlr, 0x60, 140fc0d30);
namespace made {
namespace {
struct NiPSysAirFieldSpreadCtlr : NiPSysModifierFloatCtlr {
    __forceinline NiPSysAirFieldSpreadCtlr() { vtable = NiPSysAirFieldSpreadCtlr_vftable; }
};
}
}  // namespace made
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a618f8[];
// sub_140fa62e0  name: NiPSysAirFieldSpreadCtlr::CreateObject  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MemoryManager, runs constructor, sets vtable, returns it or null)
// Makes one NiPSysAirFieldSpreadCtlr.
// static
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::CreateObject_140fa62e0() {
    SKD_FN(140fa62e0);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysAirFieldSpreadCtlr*)new made::NiPSysAirFieldSpreadCtlr;
}
