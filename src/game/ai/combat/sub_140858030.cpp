// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops over a pointer span, decrements refcount at +8, calls vtbl[1] on last release)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140858030_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140858030_array {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140858030_array) == 0x8, "Struct_140858030_array layout");
}
// Release a span of refcounted pointers (decrement at +8; on last ref call vtbl[1]).
extern "C" void sub_140858030(Struct_140858030_array* array /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        volatile long** slot = (volatile long**)array->entries + startIndex;  // src: GUESS (medium)
        unsigned int remaining = count;  // src: GUESS (high)
        do {
            NiRefObject* refObj = (NiRefObject*)*slot;  // src: GUESS (medium)
            if (refObj) {
                // refcount lives at +8; the last release destroys the object via vtbl[1]
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
}
