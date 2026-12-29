// NiPSysInitialRotSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotSpeedCtlr.cpp.
#include "types/NiPSysInitialRotSpeedCtlr.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a65498[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self /* src: GUESS (medium) */);  // 140fc0d30
namespace {
struct TlsSave {
    unsigned* p;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TlsSave(unsigned* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x42; }
    ~TlsSave() { *p = old; }
};
}

// sub_140fb26e0  name: NiPSysInitialRotSpeedCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte NiPSysInitialRotSpeedCtlr)
// Allocates a 0x60-byte NiPSysInitialRotSpeedCtlr under a TLS scope guard (word +0x768 = 0x42); returns it or null.
// static
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::Create() {
    SKD_FN(140fb26e0);
    unsigned* tlsFlag = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TlsSave scope(tlsFlag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysInitialRotSpeedCtlr_vftable;
        return (NiPSysInitialRotSpeedCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
