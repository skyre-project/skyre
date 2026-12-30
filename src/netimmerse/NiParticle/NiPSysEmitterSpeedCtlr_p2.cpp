// NiPSysEmitterSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterSpeedCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterSpeedCtlr.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysEmitterSpeedCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a63f50[];
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

// sub_140faf6e0  name: NiPSysEmitterSpeedCtlr::CreateObject  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, sets vtable, returns new object)
// sub_140faf6e0: allocate 0x60-byte NiPSysEmitterSpeedCtlr under TLS tag 0x42 guard; construct and set vtable.
// static
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::CreateObject_140faf6e0() {
    SKD_FN(140faf6e0);
    // TLS block for this thread; the tag slot lives at +0x768
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (size_t)g_tls_index * 8);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope tagGuard(tagSlot, 0x42);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysEmitterSpeedCtlr_vftable;
        return (NiPSysEmitterSpeedCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
