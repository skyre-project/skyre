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

}  // namespace gfx

extern "C" gfx::WeakPtrProxy* GRefCountWeakSupportImpl_CreateWeakProxy(void* object);  // 140cf31f0: GRefCountWeakSupport::CreateWeakProxy, with a reference for the caller

namespace gfx {

constexpr size_t kLocalRefCount = 8;  // where objects that only one thread uses have their count

__forceinline void AddLocalReference(void* object) { ++*(volatile int*)((char*)object + kLocalRefCount); }

// The object that a weak pointer names, or null. A pointer to a dead object is reset.
template <class Object> struct LockedPointer {  // GPtr
    Object* object;

    __forceinline explicit LockedPointer(WeakPtrProxy** pointer) : object(nullptr) {
        if (WeakPtrProxy* proxy = *pointer) {
            if (char* living = proxy->object) {
                object = (Object*)living;
                AddLocalReference(object);  // for this pointer, and for a copy of it that goes at once
                AddLocalReference(object);
                ReleaseLocal(object);
            } else {
                if (--proxy->refCount == 0)
                    Free(proxy);
                *pointer = nullptr;
            }
        }
    }
    LockedPointer(const LockedPointer&) = delete;
    __forceinline ~LockedPointer() { ReleaseLocal(object); }
};

// The same, where the caller lets go of the reference.
__forceinline char* LockWeakPtr(WeakPtrProxy** pointer) {
    WeakPtrProxy* proxy = *pointer;
    if (!proxy)
        return nullptr;
    if (char* object = proxy->object) {
        AddLocalReference(object);
        AddLocalReference(object);
        ReleaseLocal(object);
        return object;
    }
    if (--proxy->refCount == 0)
        Free(proxy);
    *pointer = nullptr;
    return nullptr;
}

__forceinline void ReleaseProxy(WeakPtrProxy* proxy) {
    if (proxy && --proxy->refCount == 0)
        Free(proxy);
}
__forceinline void CopyWeakPtr(WeakPtrProxy** pointer, WeakPtrProxy* const* other) {
    if (*other)
        ++(*other)->refCount;
    ReleaseProxy(*pointer);
    *pointer = *other;
}
__forceinline void SetWeakPtr(WeakPtrProxy** pointer, void* object) {
    WeakPtrProxy* proxy;
    if (object) {
        proxy = GRefCountWeakSupportImpl_CreateWeakProxy(object);
        ReleaseProxy(*pointer);
    } else {
        ReleaseProxy(*pointer);
        proxy = nullptr;
    }
    *pointer = proxy;
}

}  // namespace gfx
