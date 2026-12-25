// name: BSTArray_ReleaseRefCountedElements  // src: GUESS (confidence: medium) (loops elements, decrements refcount at +8, destroys on last release, then clears size; flag triggers)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0

extern "C" void sub_14052f5e0(clib::BSTArray<void>* array /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    void** items = (void**)array->data;  // src: GUESS (medium)
    if (items) {
        unsigned count = array->size;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (medium)
            do {
                NiRefObject* item = (NiRefObject*)*items;  // src: GUESS (medium)
                // Drop one reference; the last release destroys the element.
                if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
                    item->DeleteThis();
                ++items;
                --remaining;
            } while (remaining);
        }
        // flag requests an extra cleanup step on the array storage.
        if (flag)
            BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
