// NiPSysFieldMagnitudeCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMagnitudeCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysFieldMagnitudeCtlr.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiPSysFieldMagnitudeCtlr.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a64450[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope() { *slot = old; }
};
}

// sub_140fafee0  name: NiPSysFieldMagnitudeCtlr::CreateInstance  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs the ctor, sets the vtable, returns the object)
// sub_140fafee0: TLS-tagged once-guarded 0x60-byte alloc + NiPSysFieldMagnitudeCtlr ctor; returns object or null.
// static
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::CreateInstance() {
    SKD_FN(140fafee0);
    // per-thread block indexed by DAT_14369a278
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // tag the thread-local slot for the duration of the allocation
    TagScope tagGuard((unsigned*)&tlsBlock->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (obj) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)obj);  // src: GUESS (low)
        *obj = NiPSysFieldMagnitudeCtlr_vftable;
        return (NiPSysFieldMagnitudeCtlr*)obj;  // src: GUESS (low)
    }
    return nullptr;
}
