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
extern "C" char DAT_141a65718[];
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
// 140cde250
// sub_140fb2ae0  name: NiPSysInitialRotSpeedVarCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte alloc, ctor call, vtable store)
// Allocates and constructs NiPSysInitialRotSpeedVarCtlr (0x60 bytes) under TLS tag 0x42; returns null on alloc failure.
// static
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Create() {
    SKD_FN(140fb2ae0);
    AutoMemContext tagScope(MC_GB_PARTICLES);  // src: GUESS (medium) RAII restore of the tag on exit
    NiPSysModifierFloatCtlr* ctlr = (NiPSysModifierFloatCtlr*)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (high) 0x60-byte allocation
    if (ctlr) {
        ctlr->Construct();  // src: GUESS (low)
        *(void***)ctlr = (void**)NiPSysInitialRotSpeedVarCtlr_vftable;
        return (NiPSysInitialRotSpeedVarCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
