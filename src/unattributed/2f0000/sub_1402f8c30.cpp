// name: BSTSmartPointer::~BSTSmartPointer  // src: GUESS (confidence: low) (scalar deleting dtor; releases refcount at +8 with vtable destroy, or destroys a 16-byte-element arr)
#include "types/NiRefObject.h"
#include <intrin.h>
// Scalar deleting dtor: optional vector-of-16B dtor path or refcount release, then optional sized delete.
extern "C" void NiPointer_dtor_f84d0(void* p);  // 1402f84d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" volatile signed __int32** sub_1402f8c30(volatile signed __int32** slot /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    NiRefObject* obj;  // src: GUESS (medium)
    if ((flags & 2) != 0) {
        // Vector path: element count is stored just before the array data.
        CRT_EHVectorDestructorIterator(slot, 0x10, (unsigned long long)slot[-1], (void (*)(void*))NiPointer_dtor_f84d0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized((char*)slot - 8, 0x10ULL * (unsigned long long)slot[-1] + 8);
        return (volatile signed __int32**)((char*)slot - 8);
    } else {
        // Single object: drop one reference, and destroy it when the count hits zero.
        obj = (NiRefObject*)*slot;
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
        if ((flags & 1) != 0)
            operator_delete_sized(slot, 0x10ULL);
        return slot;  // src: GUESS (low)
    }
}
