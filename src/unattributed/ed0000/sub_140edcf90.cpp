// name: ReleaseRefCountedOrFreeArray  // src: GUESS (confidence: low) (flags&2 frees a count-prefixed array; else it does an interlocked refcount release; flags&1 frees th)
// sub_140edcf90: vector-element destructor/free helper (a2&2) or refcount release + optional free (else).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" void NiPointer_Release_9aef0(void*);  // 14019aef0: NiPointer_Release

extern "C" volatile signed __int32** sub_140edcf90(volatile signed __int32** elements /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 2) != 0) {
        // element count is stored just before the data pointer
        unsigned long long count = (unsigned long long)elements[-1];  // src: GUESS (high)
        // CRT_EHVectorDestructorIterator: destroys each element with NiPointer_Release
        CRT_EHVectorDestructorIterator(elements, 8, count, NiPointer_Release_9aef0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(elements - 1, 8 * count + 8);
        return elements - 1;
    } else {
        // refcounted object held by the handle; release it and free on last ref
        volatile signed __int32* refObj = *elements;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 2), -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        if ((flags & 1) != 0)
            reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(elements, 8);
        return elements;  // src: GUESS (low)
    }
}
