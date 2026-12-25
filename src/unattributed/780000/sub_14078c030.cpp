// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops over array slots from startIndex, decrements refcount at +8 via lock xadd, calls vtable slot 1)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Release `count` refcounted pointers from refArray[startIndex..]; call vtable slot 1 (destroy) when a count hits 0.
extern "C" __int64 sub_14078c030(u64* refArray /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 status = startIndex;  // src: GUESS (low)
    if (count) {
        try {
            volatile long** slot = (volatile long**)(*refArray + 8ULL * startIndex);  // src: GUESS (medium)
            unsigned int remaining = count;  // src: GUESS (high)
            do {
                volatile long* refObj = *slot;  // src: GUESS (medium)
                if (refObj) {
                    // refcount lives at +8; the last release destroys the object via vtable slot 1
                    status = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
                    if ((int)status == 1)
                        status = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
                }
                ++slot;
                --remaining;
            } while (remaining);
        } catch (...) {
            throw;
        }
    }
    return status;  // src: GUESS (low)
}
