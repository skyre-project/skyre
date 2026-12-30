// name: BSTSmartPointer_ReleaseHeld  // src: GUESS (confidence: low) (decrements refcount at self+8 via interlocked add, calls vtable slot 1 on last release, brackets wit)
// Refcount release of *(a1+8) with global clears at 0x143204590/0x143204598 (sub_14053e780).
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14053e780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053e780_self {
    unsigned char _pad_0[0x8];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053e780_self) == 0x10, "Struct_14053e780_self layout");
}
extern "C" void* DAT_143204590;
extern "C" void* DAT_143204598;
extern "C" void sub_14053e780(Struct_14053e780_self* self /* src: GUESS (medium) */) {
    try {
        g_BSTSmartPointer_ReleaseHeld_ptr = 0;
        NiRefObject* refObj = (NiRefObject*)self->refObject;  // src: GUESS (medium) refcounted object held at +8
        if (refObj) {
            // refcount sits at +8 of the object; the last release calls vtable slot 1
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        g_BSTSmartPointer_ReleaseHeld_ptr_2 = 0;
    } catch (...) {
        throw;
    }
}
