// name: DeleteSmartPointerArray  // src: GUESS (confidence: low) (bit1 path destroys a count-prefixed array; else refcount-releases one pointer; bit0 frees the block)
// Vector-aware release: bit1 = array dtor over this[-1] count; else refcount release on *a1; bit0 = free.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" long long NiPointer_Release_131d0(void* p);  // 140f131d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" volatile signed __int32** sub_140f13260(volatile signed __int32** data /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 2) != 0) {
        // bit1: array of elements, count stored in the slot before data
        // sub_1415a7e5c is CRT_EHVectorDestructorIterator; sub_140f131d0 is NiPointer_Release
        CRT_EHVectorDestructorIterator(data, 8, (unsigned long long)data[-1], (void (*)(void*))NiPointer_Release_131d0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(data - 1, 8ULL * (unsigned long long)data[-1] + 8);
        return data - 1;
    } else {
        // single refcounted pointer: release it, destroy on last reference
        NiRefObject* refCounted = (NiRefObject*)*data;  // src: GUESS (medium)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        if ((flags & 1) != 0)
            operator_delete_sized(data, 8ULL);
        return data;  // src: GUESS (low)
    }
}
