// NiBoolTimelineInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolTimelineInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBoolTimelineInterpolator.cpp.
#include "types/NiBoolTimelineInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBoolInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a57288[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        slot = (unsigned*)(((char**)tls)[(unsigned long long)idx] + 0x768);
        old = *slot;
        *slot = 0x3F;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_140f764e0  name: NiBoolTimelineInterpolator::Create  // src: GUESS (confidence: medium) (0x38-byte alloc, vtbl store, TLS tag scope)
// Allocates and initializes a NiBoolTimelineInterpolator under a TLS tag scope; returns it or nullptr.
// static
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::Create_140f764e0() {
    SKD_FN(140f764e0);
    TagScope tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolTimelineInterpolator* interp = (NiBoolTimelineInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (interp) {
        interp->Construct_140f75a80(0);  // NiBoolInterpolator base ctor (known name)  // src: GUESS (low)
        *(void**)interp = NiBoolTimelineInterpolator_vftable;
        interp->previousIdx = 0;
        interp->previousValue = 0;
        return interp;  // src: GUESS (low)
    }
    return nullptr;
}
