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
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a63f50[];
// sub_140faf6e0  name: NiPSysEmitterSpeedCtlr::CreateObject  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, sets vtable, returns new object)
// sub_140faf6e0: allocate 0x60-byte NiPSysEmitterSpeedCtlr under TLS tag 0x42 guard; construct and set vtable.
// static
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::CreateObject_140faf6e0() {
    SKD_FN(140faf6e0);
    // TLS block for this thread; the tag slot lives at +0x768
    AutoMemContext tagGuard(MC_GB_PARTICLES);  // src: GUESS (medium)
    void** ctlr = (void**)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysEmitterSpeedCtlr_vftable;
        return (NiPSysEmitterSpeedCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
