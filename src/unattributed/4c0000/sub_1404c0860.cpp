#include "types/NiRefObject.h"
#include <intrin.h>
// name: ReleaseRefRange  // src: GUESS (confidence: medium) (refcount release loop over an array slice)
// Release `count` refcounted pointers in arr[idx..idx+count), calling vtbl[1] on last ref.
#include <windows.h>

namespace {
// Struct_1404c0860_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0860_holder {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c0860_holder) == 0x8, "Struct_1404c0860_holder layout");
}

extern "C" void sub_1404c0860(Struct_1404c0860_holder* holder /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (!count)
        return;
    try {
        void** slot = (void**)(holder->entries) + start;  // src: GUESS (medium) first element of the array slice
        unsigned int remaining = count;  // src: GUESS (high) loop counter
        do {
            NiRefObject* refObj = (NiRefObject*)*slot;  // src: GUESS (medium) refcounted object
            if (refObj) {
                // Refcount at +8; the last reference triggers the vtbl[1] destructor call.
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            ++slot;
            --remaining;
        } while (remaining);
    } catch (...) {
        throw;
    }
}
