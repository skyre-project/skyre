// name: NiParticle::CreateInstance  // src: GUESS (confidence: low) (allocs 0x60-byte object via MemoryManager, runs ctor, sets vptr, returns it or null)
// sub_140faeee0: sets TLS tag 0x42, lazy-inits MM singleton, allocs 0x60-byte object, ctor + vptr; returns it or null.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiPSysEmitterPlanarAngleCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

extern "C" int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a63a50[];

extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30

extern "C" NiPSysEmitterPlanarAngleCtlr* sub_140faeee0() {
    // Tag the thread-local slot at +0x768 for the duration of the call; restored on scope exit.
    AutoMemContext tag(MC_GB_PARTICLES);
    // sub_140cde250 is MemoryManager::GetThreadScrapHeap: allocates 0x60 bytes.
    void** obj = (void**)MemoryManager::Instance().Allocate(0x60, 0u, false);  // src: GUESS (medium)
    if (obj) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)obj);  // src: GUESS (low)
        obj[0] = NiPSysEmitterPlanarAngleCtlr_vftable;
        return (NiPSysEmitterPlanarAngleCtlr*)obj;  // src: GUESS (low)
    }
    return nullptr;
}
