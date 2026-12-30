// name: RcSmartPtr::Release  // src: GUESS (confidence: medium) (decrements refcount at +8, destroys via vtbl[1] at zero)
// Release a refcounted smart pointer: decrement count at +8; if it hit zero, call vtbl[1] (destroy).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140f5b000_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5b000_slot {
    void* refObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5b000_slot) == 0x8, "Struct_140f5b000_slot layout");
}

extern "C" long long sub_140f5b000(Struct_140f5b000_slot* slot /* src: GUESS (medium) */) {
    long long prevRefCount = 0;  // src: GUESS (medium)
    try {
        struct RcObj {
            void** vt;
            volatile long rc;
        };  // src: GUESS (medium) (local refcounted object layout)
        RcObj* obj = (RcObj*)slot->refObject;  // src: GUESS (medium)
        if (obj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(&obj->rc, 0xFFFFFFFF);
            if ((int)prevRefCount == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}
