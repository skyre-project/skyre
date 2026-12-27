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

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct AllocTag140f764e0 {
    unsigned old;
    AllocTag140f764e0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag140f764e0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct FactoryBlock140f764e0 {
    unsigned char bytes[0x38];
    static __forceinline void* operator new(size_t size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) { MemoryManager_Instance_cbuffer.Deallocate(p, false); }
    FactoryBlock140f764e0() {
        NiBoolTimelineInterpolator* interp = (NiBoolTimelineInterpolator*)this;
        interp->Construct_140f75a80(0);  // NiBoolInterpolator base ctor (known name)  // src: GUESS (low)
        *(void**)interp = NiBoolTimelineInterpolator_vftable;
        interp->previousIdx = 0;
        interp->previousValue = 0;
    }
};
}

// sub_140f764e0  name: NiBoolTimelineInterpolator::Create  // src: GUESS (confidence: medium) (0x38-byte alloc, vtbl store, TLS tag scope)
// Allocates and initializes a NiBoolTimelineInterpolator under a TLS tag scope; returns it or nullptr.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_f761f0.cpp)
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::Create_140f764e0() throw(...) {
    SKD_FN(140f764e0);
    AllocTag140f764e0 tag(0x3f);  // thread-local allocation tag
    return (NiBoolTimelineInterpolator*)new FactoryBlock140f764e0;
}
