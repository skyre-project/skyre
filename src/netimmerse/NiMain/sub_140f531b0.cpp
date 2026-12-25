// name: NiPointer::~NiPointer  // src: GUESS (confidence: low) (scalar deleting dtor shape: decrements refcount on *arr, releases at zero, optional free via flag bi)
// sub_140f531b0: cloned from sub_140f87ac0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f531b0: conditional array-dtor / refcount-release + optional free (flags in dl).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_20e30(void*);  // 140220e30

// flag bit 2: array with a count header stored just before the data pointer; bit 1: also free the storage
extern "C" volatile long** sub_140f531b0(volatile long** arr /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    volatile long* refObj;  // src: GUESS (medium)
    try {
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(arr, 8, (unsigned long long)arr[-1], (void (*)(void*))NiPointer_Release_20e30);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(arr - 1, 8ULL * (unsigned long long)arr[-1] + 8);
            return arr - 1;
        }
        // drop one reference; release the object when the count reaches zero
        refObj = *arr;
        if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        if ((flags & 1) != 0)
            operator_delete_sized(arr, 8ULL);
        return arr;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
