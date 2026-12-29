// name: TESObjectREFR_CallWithRefHeld  // src: GUESS (confidence: low) (AddRefs obj, calls sub_140eec430 on the held copy, Releases via vtable[1] on last ref, returns 2)
// sub_14066c310: take a ref on a1, call sub_140eec430 on the held slot, then release the slot (delete via vtable[1] on last ref); returns 2.
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <intrin.h>

extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430

namespace {
struct RefGuard {
    long long* slot;
    explicit RefGuard(long long* s) : slot(s) {}
    ~RefGuard() {
        long long target = *slot;  // src: GUESS (medium) (object whose refcount is released)
        if (target && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)target)->_refCount, -1) == 1)
            ((NiRefObject*)target)->DeleteThis();
    }
};
}

extern "C" int sub_14066c310(NiNode* self /* src: GUESS (low) */) {
    long long held = (long long)self;  // src: GUESS (medium) (slot copy that RefGuard releases)
    if (self)
        _InterlockedIncrement((volatile long*)&self->_refCount);
    RefGuard guard(&held);  // src: GUESS (high) (RAII release at scope exit)
    QueueNiRefObjectForDeferredRelease(&held);
    return 2;
}
