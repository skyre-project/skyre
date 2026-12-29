// name: NiPointer::~NiPointer  // src: GUESS (confidence: low) (scalar/vector deleting dtor; releases refcounted ptr via vtable slot 1, flags 2/1 handle array count)
// sub_140f5b210: flag-driven array dtor / refcounted release with optional delete (x64 thunk-style helper).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long NiPointerReleaseRef(volatile long** objPtr);  // 140f5afa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" volatile signed __int32** sub_140f5b210(volatile signed __int32** arrayData /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    volatile signed __int32* refObj;  // src: GUESS (medium)
    if ((flags & 2) != 0) {
        // Element count is stored in the qword just before the data pointer.
        CRT_EHVectorDestructorIterator(arrayData, 8, ((unsigned long long*)arrayData)[-1], (void (*)(void*))NiPointerReleaseRef);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(arrayData - 1,
                                        8ULL * (unsigned long long)((unsigned long long*)arrayData)[-1] + 8ULL);
        return arrayData - 1;
    } else {
        refObj = *arrayData;
        // Drop the reference; when the count hits zero, call the object's vtable slot 1 (DeleteThis).
        if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        if ((flags & 1) != 0)
            operator_delete_sized(arrayData, 8u);
        return arrayData;  // src: GUESS (low)
    }
}
