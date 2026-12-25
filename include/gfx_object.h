// gfx_object.h -- what most classes of Scaleform GFx have in common: reference counts and the last part of a
// `scalar deleting destructor'. Class names: src: SCALEFORM_SDK (headers of GFx 3.3.94)
#pragma once
#include <stddef.h>
#include "gfx_text.h"  // the global heap, GString

extern "C" void crt_global_delete(void* block, size_t size);  // 141177a80: the global operator delete
extern "C" void GRefCountImplCore_dtor_f3100(void* object);  // 140cf3100: ~GRefCountImplCore
extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: GRefCountImpl::Release, for several threads
// sub_140cf3270, GRefCountNTSImpl::Release for one thread, is declared in gfx_text.h.
extern "C" void GFxResource_Release_07fb0(void* resource);  // 140d07fb0: GFxResource::Release

namespace gfx {

// A block from a certain heap.
__forceinline void* AllocateIn(GMemoryHeap* heap, size_t size) {
    using AllocateFunction = void* (*)(GMemoryHeap* heap, size_t size, const void* allocationInfo);
    return ((AllocateFunction)(*(GMemoryHeap_vtbl**)heap)->Alloc_A)(heap, size, nullptr);
}

// A block from the global heap; the number tells the statistics what it is for.
__forceinline void* AllocateGlobal(size_t size, unsigned statId) {
    using AllocateFunction = void* (*)(GMemoryHeap* heap, size_t size, const unsigned* allocationInfo);
    return ((AllocateFunction)(*(GMemoryHeap_vtbl**)DAT_143275ae0)->Alloc_A)(DAT_143275ae0, size, &statId);
}

enum DeleteFlags : unsigned {
    kFreeBlock = 1,       // give the memory back, too
    kOperatorDelete = 4,  // with the global operator delete instead of the class's own
};

// The end of every `scalar deleting destructor': the object is destroyed, what happens to its memory?
__forceinline void FinishDelete(void* object, unsigned flags, size_t size) {
    if (!(flags & kFreeBlock))
        return;
    if (flags & kOperatorDelete)
        crt_global_delete(object, size);
    else
        Free(object);
}

// Members that may be null.
__forceinline void ReleaseShared(void* object) {
    if (object)
        RefCountImpl_Release(object);
}
__forceinline void ReleaseLocal(void* object) {
    if (object)
        GRefCountNTSImpl_Release((ImageDesc*)object);
}
__forceinline void ReleaseResource(void* resource) {
    if (resource)
        GFxResource_Release_07fb0(resource);
}

}  // namespace gfx
