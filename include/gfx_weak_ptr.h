// gfx_weak_ptr.h -- pointers of Scaleform GFx that do not keep their object alive. They point to a little block that the object resets
// when it dies. Names: src: SCALEFORM_SDK (GWeakPtr, GWeakPtrProxy)
#pragma once
#include "gfx_object.h"

namespace gfx {

struct WeakPtrProxy {  // GWeakPtrProxy
    int refCount;      // 00
    char* object;      // 08  null if it does not exist any more
};
static_assert(sizeof(WeakPtrProxy) == 0x10, "GWeakPtrProxy layout");

constexpr size_t kLocalRefCount = 8;  // where objects that only one thread uses have their count

__forceinline void AddLocalReference(void* object) { ++*(volatile int*)((char*)object + kLocalRefCount); }

// The object with a new reference, or null; a pointer to a dead object is reset.
__forceinline char* LockWeakPtr(WeakPtrProxy** pointer) {
    WeakPtrProxy* proxy = *pointer;
    if (!proxy)
        return nullptr;
    if (char* object = proxy->object) {
        AddLocalReference(object);  // for the result, and for a copy of it that goes at once
        AddLocalReference(object);
        ReleaseLocal(object);
        return object;
    }
    if (--proxy->refCount == 0)
        Free(proxy);
    *pointer = nullptr;
    return nullptr;
}

}  // namespace gfx
