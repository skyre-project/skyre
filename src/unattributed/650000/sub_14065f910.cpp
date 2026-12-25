// name: Holder::ReleaseItems  // src: GUESS (confidence: low) (refcount-release loop over items array)
#include "types/NiRefObject.h"
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
struct Holder {
    RefObj** items;
    char pad[8];
    unsigned int count;
};
}

extern "C" void sub_14065f910(Holder* holder /* src: GUESS (high) */) {
    try {
        RefObj** items = holder->items;  // src: GUESS (medium) (array base taken from holder->items)
        if (items) {
            unsigned int count = holder->count;  // src: GUESS (medium) (element count taken from holder->count)
            if (count) {
                u64 remaining = count;  // src: GUESS (high) (loop counter, counts down to zero)
                do {
                    RefObj* ref = *items;  // src: GUESS (medium) (current array element)
                    if (ref) {
                        // Last reference dropped: call the object's vtable slot 1 to release it.
                        if (_InterlockedExchangeAdd(&ref->rc, -1) == 1)
                            ((NiRefObject*)ref)->DeleteThis();
                    }
                    ++items;
                    --remaining;
                } while (remaining);
            }
            holder->count = 0;
        }
    } catch (...) {
        throw;
    }
}
