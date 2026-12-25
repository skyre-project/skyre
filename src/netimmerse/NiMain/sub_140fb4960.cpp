// name: ReleaseArrayElements  // src: GUESS (confidence: low) (Count-prefixed array dtor loop via sub_1415a7e5c, plus first-element refcount release and optional f)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140fb4960: vector-style release helper (array dtor-iterate / refcount release, optional free)
#include <windows.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_b46f0(void*);  // 140fb46f0

extern "C" void** sub_140fb4960(void** elems /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        // flag bit 2: array with a count stored in the 8 bytes before the data
        if ((flags & 2) != 0) {
            // destroy each element via NiPointer_Release (sub_140fb46f0), using the stored count
            CRT_EHVectorDestructorIterator(elems, 8, *(unsigned long long*)((char*)elems - 8), (void (*)(void*))NiPointer_Release_b46f0);  // src: GUESS (low)
            // flag bit 1: also free the block, which starts at the count header
            if ((flags & 1) != 0)
                operator_delete_array_sized((char*)elems - 8, 8 * *(unsigned long long*)((char*)elems - 8) + 8);
            return (void**)((char*)elems - 8);
        } else {
            // first element is a refcounted object; drop one reference
            NiRefObject* refObj = (NiRefObject*)elems[0];  // src: GUESS (medium)
            if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
            // flag bit 1: free the block
            if ((flags & 1) != 0)
                operator_delete_sized(elems, 8);
            return elems;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}
