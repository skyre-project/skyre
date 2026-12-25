// NiPSysInitialRotSpeedVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedVarCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotSpeedVarCtlr.cpp.
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysInitialRotSpeedVarCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a65718[];
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    volatile int* slot;  // src: GUESS (medium) tag word to restore
    int old;  // src: GUESS (medium) previous tag value
    TagScope(volatile int* s /* src: GUESS (medium) tag word */, int v /* src: GUESS (medium) new tag value */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fb2ae0  name: NiPSysInitialRotSpeedVarCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte alloc, ctor call, vtable store)
// Allocates and constructs NiPSysInitialRotSpeedVarCtlr (0x60 bytes) under TLS tag 0x42; returns null on alloc failure.
// static
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Create() {
    SKD_FN(140fb2ae0);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index of the per-thread block
    volatile int* tagSlot = (volatile int*)(((char**)__readgsqword(0x58))[tlsSlot] + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope tagScope(tagSlot, 0x42);  // src: GUESS (medium) RAII restore of the tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    NiPSysModifierFloatCtlr* ctlr = (NiPSysModifierFloatCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (high) 0x60-byte allocation
    if (ctlr) {
        ctlr->Construct();  // src: GUESS (low)
        *(void***)ctlr = (void**)NiPSysInitialRotSpeedVarCtlr_vftable;
        return (NiPSysInitialRotSpeedVarCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
