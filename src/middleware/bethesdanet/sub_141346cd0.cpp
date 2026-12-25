// name: bnet::SecurityContext::GetSecurityInterface  // src: GUESS (confidence: low) (returns the cached std::weak_ptr at +0xB680 locked; under the lock at +0xB790 it creates the table with sub_141347cd0, which loads secur32.dll, when the cache has expired)
// sub_141346cd0: hands out a shared_ptr to an object the owner caches as a weak_ptr. If the weak_ptr still locks, that is the
// result. Otherwise, under the owner's critical section, it locks the cache again (another thread may have filled it), or
// creates the object, stores it in the cache and returns it; if creation gave nothing, the result is an empty shared_ptr
// made by sub_1413453e0.
#include <cstddef>
#include "msvc_shared_ptr.h"

namespace {
// the owner as this function uses it; src: SHAPE (unk<offset>)
struct Struct_141346cd0_owner {
    unsigned char _pad_0[0xB680];
    void* cachedObject;                 // B680  // src: GUESS (confidence: high) (std::weak_ptr _Ptr)
    msvc::RefCount* cachedCount;        // B688  // src: GUESS (confidence: high) (std::weak_ptr _Rep)
    unsigned char _pad_B690[0x100];
    unsigned char lock[0x28];  // B790  // src: GUESS (confidence: medium) (critical section entered by sub_1412ed490)
};
static_assert(offsetof(Struct_141346cd0_owner, cachedObject) == 0xB680, "cachedObject");
static_assert(offsetof(Struct_141346cd0_owner, cachedCount) == 0xB688, "cachedCount");
static_assert(offsetof(Struct_141346cd0_owner, lock) == 0xB790, "lock");

// std::_Ref_count_base::_Incref_nz: one more owner, unless there are none left
__forceinline bool AddOwnerIfAlive(msvc::RefCount* count) {
    long uses = count->uses;
    while (uses != 0) {
        if (_InterlockedCompareExchange(&count->uses, uses + 1, uses) == uses)
            return true;
        uses = count->uses;
    }
    return false;
}

// shared_ptr(const weak_ptr&) without the throw: takes the cached object if it is still alive
__forceinline void LockCache(msvc::SharedPointer* result, const Struct_141346cd0_owner* owner) {
    msvc::RefCount* count = owner->cachedCount;
    if (count && AddOwnerIfAlive(count)) {
        result->object = owner->cachedObject;
        result->count = owner->cachedCount;
    }
}

// ~shared_ptr
__forceinline void ReleaseOwner(msvc::RefCount* count) {
    if (count)
        count->Release();
}
}

extern "C" void bnet_CriticalSection_Lock(void* criticalSection);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* criticalSection);  // 1412ed4a0: LeaveCriticalSection
// creates the object and its counter block  // src: GUESS (confidence: medium) (sub_141347cd0.cpp: loads secur32.dll)
extern "C" msvc::SharedPointer* bnet_SecurityContext_LoadSecurityDll(Struct_141346cd0_owner* owner, msvc::SharedPointer* result);  // 141347cd0
extern "C" void std_shared_ptr_ctor_453e0(msvc::SharedPointer* self, void* object);  // 1413453e0: shared_ptr with its own counter block

extern "C" msvc::SharedPointer* sub_141346cd0(Struct_141346cd0_owner** self /* src: GUESS (high) */,
                                              msvc::SharedPointer* result /* src: GUESS (high) */) {
    msvc::SharedPointer cached = {nullptr, nullptr};
    LockCache(&cached, *self);
    if (cached.object) {
        *result = cached;
        return result;
    }

    void* const lock = (*self)->lock;
    bnet_CriticalSection_Lock(lock);

    Struct_141346cd0_owner* owner = *self;
    if (owner->cachedCount && owner->cachedCount->uses != 0) {
        // another thread filled the cache meanwhile
        result->object = nullptr;
        result->count = nullptr;
        LockCache(result, owner);
        bnet_CriticalSection_Unlock(lock);
        ReleaseOwner(cached.count);
        return result;
    }

    msvc::SharedPointer made;
    msvc::SharedPointer* source = bnet_SecurityContext_LoadSecurityDll(owner, &made);
    void* const object = source->object;
    msvc::RefCount* const count = source->count;
    source->object = nullptr;
    source->count = nullptr;
    msvc::RefCount* const previous = cached.count;
    cached.object = object;
    cached.count = count;
    ReleaseOwner(previous);
    ReleaseOwner(made.count);

    if (!cached.object) {
        result->object = nullptr;
        result->count = nullptr;
        std_shared_ptr_ctor_453e0(result, nullptr);
        bnet_CriticalSection_Unlock(lock);
        ReleaseOwner(count);
        return result;
    }

    // weak_ptr = shared_ptr
    owner = *self;
    if (count)
        _InterlockedIncrement(&count->weaks);
    owner->cachedObject = cached.object;
    msvc::RefCount* const old = owner->cachedCount;
    owner->cachedCount = count;
    if (old && _InterlockedExchangeAdd(&old->weaks, -1) == 1)
        ((const msvc::RefCountVtbl*)old->vtbl)->deleteThis(old);

    result->object = cached.object;
    result->count = count;
    bnet_CriticalSection_Unlock(lock);
    return result;
}
