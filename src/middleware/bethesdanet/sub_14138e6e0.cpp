// name: std::shared_ptr::_Enable_shared_from_this  // src: GUESS (confidence: high) (gives the object a weak pointer to itself when it has no living one)
// Lets an object that is owned by a shared pointer know its owner.
#include "msvc_shared_ptr.h"

struct WeakPointer {
    void* object;                       // 00
    msvc::RefCount* count;              // 08
};
struct SharedFromThis {
    const void* vtbl;                   // 00
    WeakPointer self;                   // 08
};

extern "C" void sub_14138e6e0(const msvc::SharedPointer* owner, SharedFromThis* object) {
    if (!object || (object->self.count && object->self.count->uses != 0))
        return;
    msvc::RefCount* count = owner->count;
    if (count) {
        _InterlockedIncrement(&count->uses);
        count = owner->count;
        if (count)
            _InterlockedIncrement(&count->weaks);
    }
    object->self.object = object;
    msvc::RefCount* oldCount = object->self.count;
    object->self.count = count;
    if (oldCount && _InterlockedExchangeAdd(&oldCount->weaks, -1) == 1)
        (*(const msvc::RefCountVtbl* const*)oldCount)->deleteThis(oldCount);
    if (count)
        count->Release();
}
