// NiBoolTimelineInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolTimelineInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBoolTimelineInterpolator.cpp.
#include "mem_context.h"
#include "types/NiBoolTimelineInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBoolInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a57288[];
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = &tls_memContext;
        old = *slot;
        *slot = 0x3F;
    }
    ~TagScope() { *slot = old; }
};
}

namespace {
struct FactoryBlock140f764e0 {
    unsigned char bytes[0x38];
    static __forceinline void* operator new(size_t size) {
        return MemoryManager::Instance().Allocate(size, 0, false);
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
    AutoMemContext tag(MC_GB_ANIMATION);  // thread-local allocation tag
    return (NiBoolTimelineInterpolator*)new FactoryBlock140f764e0;
}
