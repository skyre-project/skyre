// name: BSTArray::ClearReleasingRefs  // src: GUESS (confidence: medium) (releases refcounted elements, zeroes size)
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_1405228d0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, char releaseBuffer /* src: GUESS (low) */) {
    volatile long** refs = *(volatile long***)&arr->data;  // src: GUESS (medium)
    if (refs) {
        unsigned int count = arr->size;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (high)
            do {
                NiRefObject* obj = (NiRefObject*)*refs;  // src: GUESS (medium)
                // refcount at +8; last reference triggers the object's release vfunc
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                ++refs;
                --remaining;
            } while (remaining);
        }
        if (releaseBuffer)
            BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
