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
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" char DAT_141a646d0[];
extern "C" __declspec(thread) unsigned tls_memContext;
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
    TagScope tag(&tls_memContext, 0x42);
    void** ctlr = (void**)MemoryManager::Instance().Allocate(0x60, 0, false);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysFieldMaxDistanceCtlr_vftable;
        return (NiPSysFieldMaxDistanceCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
