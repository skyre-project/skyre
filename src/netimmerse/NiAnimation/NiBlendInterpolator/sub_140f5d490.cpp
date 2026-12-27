// name: NiBlendInterpolator::InterpArrayItem::~InterpArrayItem  // src: GUESS (confidence: low) (scalar/vector deleting dtor; releases refcounted pointer at offset 0; array cookie, 0x20-byte elemen)
// Refcounted/array-aware scalar-vector deleting destructor thunk (flags: 2=array dtor, 1=free).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiPointer_DecRefAndRelease(void* p);  // 140f5d460

extern "C" void* sub_140f5d490(void* object /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    if ((flags & 2) != 0) {
        // Array form: element count is stored in the cookie just before the block.
        CRT_EHVectorDestructorIterator(object, 0x20, (unsigned long long)*((void**)object - 1), NiPointer_DecRefAndRelease);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)object - 8,
                                        0x20ULL * (unsigned long long)*((void**)object - 1) + 8);
        return (char*)object - 8;
    } else {
        // Release the refcounted pointer held at offset 0 of the object.
        NiRefObject* refCounted = (NiRefObject*)*(void**)object;  // src: GUESS (medium)
        // Drop one reference; the last release calls the object's vfunc at slot 1.
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(object, 0x20);
        return object;  // src: GUESS (low)
    }
}
