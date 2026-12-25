// name: ArrayOrRefPtr_DeletingDestructor  // src: GUESS (confidence: low) (flag bit 2 selects array cookie at -8 with per-element dtor, else releases a refcounted pointer, the)
// sub_140eec960: flag-driven array/scalar delete with optional refcount release on *this.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: CRT_EHVectorDestructorIterator
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void BSTSmartPointer_Release_4da90(void*);  // 14024da90: BSTSmartPointer_Release

extern "C" void* sub_140eec960(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // flag 0x2: array with element count stored 8 bytes before the data pointer
    if ((flags & 2) != 0) {
        CRT_EHVectorDestructorIterator(self, 8, *(unsigned long long*)((char*)self - 8), BSTSmartPointer_Release_4da90);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)self - 8, 8 * *(unsigned long long*)((char*)self - 8) + 8);
        return (char*)self - 8;
    } else {
        // flag 0x2 clear: self holds a ref-counted object pointer (refcount at +8) to release
        NiRefObject* obj = (NiRefObject*)*(char**)self;  // src: GUESS (low)
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
        if ((flags & 1) != 0)
            operator_delete_sized(self, 8);
        return self;  // src: GUESS (low)
    }
}
