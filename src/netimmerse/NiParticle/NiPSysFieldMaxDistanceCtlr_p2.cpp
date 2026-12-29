// NiPSysFieldMaxDistanceCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMaxDistanceCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysFieldMaxDistanceCtlr.cpp.
#include "types/NiPSysFieldMaxDistanceCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a646d0[];
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

// sub_140fb02f0  name: NiPSysFieldMaxDistanceCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte allocation, vtable store)
// Allocates a 0x60-byte NiPSysFieldMaxDistanceCtlr under a TLS tag scope; returns null on failure.
// static
NiPSysFieldMaxDistanceCtlr* NiPSysFieldMaxDistanceCtlr::Create() {
    SKD_FN(140fb02f0);
    TagScope tag(&cellaudit_tls768, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysFieldMaxDistanceCtlr_vftable;
        return (NiPSysFieldMaxDistanceCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
