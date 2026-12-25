// name: sub_1403fb460 deleting destructor for refcounted handle array  // src: GUESS (confidence: medium) (flags bit 2 loops over array with count at a[-1])
#include <intrin.h>
#include "types/NiRefObject.h"
// Vector/scalar deleting destructor for a refcounted handle (flags: 2=array, 1=delete).
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void ReleaseRefCountedSlot_b5ff0(void*);  // 1402b5ff0

extern "C" volatile signed __int32** sub_1403fb460(volatile signed __int32** handle /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    if ((flags & 2) != 0) {
        // Array form: element count is stored in the slot just before the data.
        CRT_EHVectorDestructorIterator(handle, 8, (unsigned long long)handle[-1], ReleaseRefCountedSlot_b5ff0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(handle - 1,
                                        (unsigned long long)handle[-1] * 8 + 8);
        return handle - 1;
    } else {
        volatile signed __int32* refObj = *handle;  // src: GUESS (medium)
        // Drop one reference; if it was the last, call the object's release slot.
        if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 2), -1) == 1)
            ((void (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        if ((flags & 1) != 0)
            operator_delete_sized(handle, 8);
        return handle;  // src: GUESS (low)
    }
}
