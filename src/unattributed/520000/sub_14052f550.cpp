// name: BSTArray_ReleaseRefCountedElements  // src: GUESS (confidence: medium) (loops elements, decrements refcount at +8, virtual-deletes at zero, frees buffer optionally, zeroes )
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_14052f550(clib::BSTArray<void>* arr /* src: GUESS (high) */, char freeBuffer /* src: GUESS (low) */) {
    try {
        volatile long** elems = *(volatile long***)&arr->data;  // src: GUESS (medium)
        if (arr->data) {
            unsigned int count = arr->size;  // src: GUESS (medium)
            if (count) {
                size_t remaining = count;  // src: GUESS (medium)
                do {
                    NiRefObject* obj = (NiRefObject*)*elems;  // src: GUESS (medium)
                    // Drop one reference; destroy the object when the count hits zero.
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                        obj->DeleteThis();  // retail: NiRefObject::DeleteThis (slot 1)
                    ++elems;
                    --remaining;
                } while (remaining);
            }
            // The array owns its backing storage, so release it when requested.
            if (freeBuffer)
                BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
        }
    } catch (...) {
        throw;
    }
}
