// NiPSysInitialRotAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleVarCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysInitialRotAngleVarCtlr.cpp.
#include "types/NiPSysInitialRotAngleVarCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a65218[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }  // src: GUESS (low) s = tag slot, v = scoped tag value
    ~TagScope() { *slot = old; }
};
}

// sub_140fb22e0  name: NiPSysInitialRotAngleVarCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte ctlr, runs ctor, sets vftable)
// Allocates a 0x60-byte NiPSysInitialRotAngleVarCtlr via MM, runs its ctor, sets vftable; TLS tag 0x768 scoped to 0x42.
// static
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::Create() {
    SKD_FN(140fb22e0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = *(ModuleTlsBlock**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    unsigned* slot = &tlsBase->memContext;  // src: GUESS (medium)
    TagScope tag(slot, 0x42);  // src: GUESS (low) RAII guard restoring the TLS tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysInitialRotAngleVarCtlr* alloc = (NiPSysInitialRotAngleVarCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    NiPSysInitialRotAngleVarCtlr* result = alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->Construct();
        *(void**)result = NiPSysInitialRotAngleVarCtlr_vftable;  // set vftable
    } else {
        result = nullptr;
    }
    return result;
}
