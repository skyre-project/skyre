// name: BSTArray_NiPointer_ReleaseRange  // src: GUESS (confidence: medium) (walks array from startIndex decrementing refcount at +8, calls vtable slot 1 on zero; sole caller is)
// Release a run of refcounted pointers: for each non-null entry starting at index a2 (count a3), decrement its refcount at +8 and call vtable[1] when it reaches zero.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1410c2580_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c2580_holder {
    void* elements;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c2580_holder) == 0x8, "Struct_1410c2580_holder layout");
}

extern "C" void sub_1410c2580(Struct_1410c2580_holder* holder /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        volatile long** entry = (volatile long**)(((void**)holder->elements) + startIndex);  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            NiRefObject* refObj = (NiRefObject*)*entry;  // src: GUESS (medium)
            if (refObj) {
                // Refcount lives at +8; the last release calls the object's vtable slot 1 (destructor-like).
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            ++entry;
            --remaining;
        } while (remaining);
    }
}
