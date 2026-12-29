// NiPSysAirFieldSpreadCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldSpreadCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAirFieldSpreadCtlr.cpp.
#include "types/NiPSysAirFieldSpreadCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" char DAT_141a618f8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fa62e0  name: NiPSysAirFieldSpreadCtlr::CreateObject  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MemoryManager, runs constructor, sets vtable, returns it or null)
// sub_140fa62e0: TLS-tagged (0x42) allocate 0x60-byte NiPSysAirFieldSpreadCtlr via MM, construct, set vtable; returns obj or null.
// static
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::CreateObject_140fa62e0() {
    SKD_FN(140fa62e0);
    // Save the per-thread tag slot and restore it on return.
    TagScope scope((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768), 0x42);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysAirFieldSpreadCtlr_vftable;
    } else {
        ctlr = nullptr;
    }
    return (NiPSysAirFieldSpreadCtlr*)ctlr;  // src: GUESS (low)
}
