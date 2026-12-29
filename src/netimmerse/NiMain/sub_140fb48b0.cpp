// name: NiPointer::~NiPointer  // src: GUESS (confidence: low) (releases refcount at obj+8 then vtable slot 1; flag bits give scalar/vector deleting-dtor shape)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140fb48b0: vector-style array release with optional size-prefixed free (flag bit 1 = free, bit 2 = dtor-iterate).
extern "C" long long NiPointerRelease_b5fc0(void* smartPtr);  // 1402b5fc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" volatile signed __int32** sub_140fb48b0(volatile signed __int32** arrayData /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        if ((flags & 2) != 0) {
            // Size-prefixed array: element count is stored just before the data.
            CRT_EHVectorDestructorIterator(arrayData, 8, (unsigned long long)arrayData[-1], (void (*)(void*))NiPointerRelease_b5fc0);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(arrayData - 1, 8ULL * (unsigned long long)arrayData[-1] + 8ULL);
            return arrayData - 1;
        } else {
            volatile signed __int32* obj = *arrayData;  // src: GUESS (medium)
            // Drop the held reference; the last release runs the vtable dtor (slot 1).
            if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 2), -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
            if ((flags & 1) != 0)
                operator_delete_sized(arrayData, 8ULL);
            return arrayData;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
