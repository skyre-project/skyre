// name: BSTArrayRefs::ReleaseAll  // src: GUESS (confidence: medium) (releases each refcounted entry, then clears size)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}

extern "C" void sub_14052f4c0(clib::BSTArray<void>* array /* src: GUESS (medium) */, char freeStorage /* src: GUESS (low) */) {
    RefObj** items = (RefObj**)array->data;  // src: GUESS (medium)
    if (array->data) {
        unsigned int count = array->size;  // src: GUESS (high)
        if (count) {
            size_t remaining = count;  // src: GUESS (high)
            do {
                RefObj* item = *items;  // src: GUESS (medium)
                // drop one reference; call the entry's vfunc slot 1 when it hits zero
                if (item && _InterlockedExchangeAdd(&item->rc, -1) == 1)
                    ((void (*)(void*))(*(const NiRefObject_vtbl**)item)->DeleteThis)(item);
                ++items;
                --remaining;
            } while (remaining);
        }
        if (freeStorage)
            BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
