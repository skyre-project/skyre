// NiPSysGravityStrengthCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityStrengthCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysGravityStrengthCtlr.cpp.
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include <windows.h>
#include "types/NiPSysGravityStrengthCtlr.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a64b20[];
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fb1320  name: NiPSysGravityStrengthCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte ctlr under TLS tag 0x42)
// Allocate and construct NiPSysGravityStrengthCtlr (0x60 bytes) under TLS tag 0x42; returns object or null.
// static
NiPSysModifierFloatCtlr* NiPSysGravityStrengthCtlr::Create() {
    SKD_FN(140fb1320);
    TagScope g(&tls_memContext, 0x42);
    NiPSysGravityStrengthCtlr* result;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysGravityStrengthCtlr* ctlr = (NiPSysGravityStrengthCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (ctlr) {
        ctlr->Construct();
        // install the class vtable pointer after the base constructor runs
        *(void**)ctlr = NiPSysGravityStrengthCtlr_vftable;
        result = ctlr;
    } else {
        result = 0;
    }
    return result;
}
