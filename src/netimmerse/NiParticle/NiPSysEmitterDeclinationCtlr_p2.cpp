// NiPSysEmitterDeclinationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterDeclinationCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysEmitterDeclinationCtlr.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysEmitterDeclinationCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a63050[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fadee0  name: NiPSysEmitterDeclinationCtlr::CreateClone  // src: GUESS (confidence: medium) (allocates 0x60-byte NiPSysEmitterDeclinationCtlr)
// Allocates a 0x60-byte NiPSysEmitterDeclinationCtlr under the TLS 0x42 scope guard; returns it or null.
// static
NiPSysEmitterDeclinationCtlr* NiPSysEmitterDeclinationCtlr::CreateClone_140fadee0() {
    SKD_FN(140fadee0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block from TLS index)
    TagScope tag((unsigned*)&tls->memContext);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (medium) (raw 0x60-byte allocation)
    void** result;  // src: GUESS (high) (returned to caller)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);
        *ctlr = NiPSysEmitterDeclinationCtlr_vftable;
        result = ctlr;
    } else {
        result = 0;
    }
    return (NiPSysEmitterDeclinationCtlr*)result;
}
