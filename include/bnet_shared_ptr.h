// bnet_shared_ptr.h -- what the client library does with std::shared_ptr, on top of msvc_shared_ptr.h: the counters come from its own
// allocator. src: GUESS (confidence: high) (behaviour of MSVC 14's <memory>, as retail's code shows it)
#pragma once
#include "bnet_containers.h"
#include "msvc_shared_ptr.h"

extern "C" void crt_Lock_shared_ptr_spin_lock();  // 1415a6ef6: std::_Lock_shared_ptr_spin_lock
extern "C" void crt_Unlock_shared_ptr_spin_lock();  // 1415a6efc: std::_Unlock_shared_ptr_spin_lock

namespace bnet {

// Copy of a shared pointer: one more owner.
__forceinline void CopyShared(msvc::SharedPointer* self, const msvc::SharedPointer* other) {
    self->object = nullptr;
    self->count = nullptr;
    if (other->count)
        _InterlockedIncrement(&other->count->uses);
    self->count = other->count;
    self->object = other->object;
}

// The same as a local variable or a result: it gives its share back at the end of the block.
struct LocalSharedPointer : msvc::SharedPointer {
    // The result of a method that returns a shared pointer.
    template <class Owner> __forceinline LocalSharedPointer(Owner* owner, msvc::SharedPointer* (*method)(Owner* owner, msvc::SharedPointer* result)) { method(owner, this); }
    __forceinline ~LocalSharedPointer() {
        if (count)
            count->Release();
    }
};

// std::_Ref_count of an object with the client library's allocator: the first owner.
__forceinline void NewRefCount(msvc::SharedPointer* self, void* object, const void* vtbl) {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143356368(sizeof(msvc::RefCount));
    count->uses = 1;
    count->weaks = 1;
    count->vtbl = vtbl;
    count->object = object;
    self->object = nullptr;
    self->count = count;
}

// Assignment of a shared pointer.
__forceinline msvc::SharedPointer* AssignShared(msvc::SharedPointer* self, const msvc::SharedPointer* other) {
    if (other->count)
        _InterlockedIncrement(&other->count->uses);
    msvc::RefCount* newCount = other->count;
    self->object = other->object;
    msvc::RefCount* oldCount = self->count;
    self->count = newCount;
    if (oldCount)
        oldCount->Release();
    return self;
}

// std::atomic_load: one more owner of an object that another thread may exchange at any time.
__forceinline msvc::SharedPointer AtomicLoad(const msvc::SharedPointer* shared) {
    crt_Lock_shared_ptr_spin_lock();
    if (shared->count)
        _InterlockedIncrement(&shared->count->uses);
    msvc::SharedPointer copy = *shared;
    crt_Unlock_shared_ptr_spin_lock();
    return copy;
}

}  // namespace bnet
