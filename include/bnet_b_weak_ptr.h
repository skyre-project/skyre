// bnet_b_weak_ptr.h -- std::weak_ptr::lock where retail inlined it (other places call sub_141305a60 and its copies).
// src: GUESS (confidence: high) (behaviour of MSVC 14's <memory>, as retail's code shows it)
#pragma once
#include "msvc_shared_ptr.h"

namespace msvc {

// Adds an owner, unless the last one is gone.
__forceinline bool AddOwnerIfAlive(RefCount* count) {
    long uses = count->uses;
    while (uses != 0) {
        if (_InterlockedCompareExchange(&count->uses, uses + 1, uses) == uses)
            return true;
        uses = count->uses;
    }
    return false;
}

// Shares the object of a weak pointer as long as this exists. `object` is null if it is gone.
struct LockedPointer : SharedPointer {
    __forceinline explicit LockedPointer(const SharedPointer* weak) {
        object = nullptr;
        count = nullptr;
        if (weak->count && AddOwnerIfAlive(weak->count)) {
            object = weak->object;
            count = weak->count;
        }
    }
    __forceinline ~LockedPointer() {
        if (count)
            count->Release();
    }
    LockedPointer(const LockedPointer&) = delete;
};

// ~weak_ptr: the counter block goes with the last of them.
__forceinline void ReleaseWeak(RefCount* count) {
    if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
        (*(const RefCountVtbl* const*)&count->vtbl)->deleteThis(count);
}

}  // namespace msvc
