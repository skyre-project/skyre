// name: NiTObjectArray::~NiTObjectArray  // src: GUESS (confidence: low) (flag bit 2 frees a counted array count at elems[-1], otherwise it drops one refcount on the held obj)
// sub_140f87ac0: conditional array-dtor / refcount-release + optional free (flags in dl).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiPointer_NiTransformController_dtor(void*);  // 140f72890

extern "C" volatile long** sub_140f87ac0(volatile long** elems /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    volatile long* refObj;  // src: GUESS (medium)
    try {
        // bit 1: destroy the counted array stored just before elems
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(elems, 8, (unsigned long long)elems[-1], NiPointer_NiTransformController_dtor);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(elems - 1, 8ULL * (unsigned long long)elems[-1] + 8);
            return elems - 1;
        }
        // otherwise release one reference on the held object
        refObj = *elems;
        if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        if ((flags & 1) != 0)
            operator_delete_sized(elems, 8ULL);
        return elems;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
