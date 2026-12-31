// gfx_object.h -- what most classes of Scaleform GFx have in common: reference counts and the last part of a
// `scalar deleting destructor'. Class names: src: SCALEFORM_SDK (headers of GFx 3.3.94)
#pragma once
#include <stddef.h>
#include "gfx_delete.h"
#include "gfx_text.h"  // the global heap, GString

extern "C" void GRefCountImplCore_dtor_f3100(void* object);  // 140cf3100: ~GRefCountImplCore
extern "C" void RefCountImpl_AddRef(void* object);   // 140cf31e0: GRefCountImpl::AddRef, for several threads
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

// GPtr: a pointer that holds a reference to an object which several threads may use; it lets go of it where the owner is destroyed.
template <class Object> struct SharedPointer {
    Object* object;

    __forceinline explicit SharedPointer(Object* newObject) {
        if (newObject)
            RefCountImpl_AddRef(newObject);
        object = newObject;
    }
};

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
