// NiPSysFieldAttenuationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldAttenuationCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysFieldAttenuationCtlr.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysModifierCtlr.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysFieldAttenuationCtlr.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a641d0[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p /* src: GUESS (medium) pointer to the thread's tag word */) : slot(p), old(*p) { *p = 0x42; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fafae0  name: NiPSysFieldAttenuationCtlr::CreateClone  // src: GUESS (confidence: medium) (allocates 0x60 bytes, runs ctor sub_140fc0d30, stores vtable, returns object)
// sub_140fafae0: TLS-tagged allocation of a 0x60-byte NiPSysFieldAttenuationCtlr with ctor and vtable store.
// static
void* NiPSysFieldAttenuationCtlr::CreateClone_140fafae0() {
    SKD_FN(140fafae0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for the thread block
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block from TEB
    TagScope scope((unsigned*)&tlsBlock->memContext);  // src: GUESS (medium) RAII tag set for the duration of the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysFieldAttenuationCtlr* obj = (NiPSysFieldAttenuationCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) raw 0x60-byte allocation
    NiPSysFieldAttenuationCtlr* result;  // src: GUESS (medium) allocation result, null on failure
    if (obj) {
        obj->Construct();
        *(void**)obj = NiPSysFieldAttenuationCtlr_vftable;
        result = obj;
    } else {
        result = nullptr;
    }
    return result;
}
