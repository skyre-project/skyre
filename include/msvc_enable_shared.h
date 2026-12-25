// msvc_enable_shared.h -- std::enable_shared_from_this: what std::shared_ptr does with an object that wants to know its owner.
// src: GUESS (confidence: high) (the MSVC runtime's behaviour, described in our own words)
#pragma once
#include "msvc_shared_ptr.h"

namespace msvc {
struct WeakPointer {
    void* object;     // 00
    RefCount* count;  // 08
};
struct SharedFromThis {
    const void* vtbl;  // 00
    WeakPointer self;  // 08
};
// Gives the object a weak pointer to itself when it has no living one.
__forceinline void EnableSharedFromThis(const SharedPointer* owner, SharedFromThis* object) {
    if (!object || (object->self.count && object->self.count->uses != 0))
        return;
    RefCount* count = owner->count;
    if (count) {
        _InterlockedIncrement(&count->uses);
        count = owner->count;
        if (count)
            _InterlockedIncrement(&count->weaks);
    }
    object->self.object = object;
    RefCount* oldCount = object->self.count;
    object->self.count = count;
    if (oldCount && _InterlockedExchangeAdd(&oldCount->weaks, -1) == 1)
        (*(const RefCountVtbl* const*)oldCount)->deleteThis(oldCount);
    if (count)
        count->Release();
}
}  // namespace msvc
