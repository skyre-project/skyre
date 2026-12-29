// name: NiPointer::~NiPointer  // src: GUESS (confidence: low) (scalar path releases a refcounted object via InterlockedExchangeAdd and vtable dtor; vector path fre)
// sub_14152b2f0: vector/array deleting destructor (flags bit1 = vector dtor, bit0 = free)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" long long NiPointer_Release_b29d0(void* refSlot);  // 1401b29d0: NiPointer_Release
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: CRT_EHVectorDestructorIterator
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50

extern "C" volatile long** sub_14152b2f0(volatile long** arrayData /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    if ((flags & 2) != 0) {
        // vector dtor: element count is stored 8 bytes before the data
        CRT_EHVectorDestructorIterator(arrayData, 8, *(unsigned long long*)((char*)arrayData - 8), (void (*)(void*))NiPointer_Release_b29d0);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(arrayData - 1, 8ULL * *(unsigned long long*)((char*)arrayData - 8) + 8);
        return arrayData - 1;
    } else {
        NiRefObject* refCounted = (NiRefObject*)arrayData[0];  // src: GUESS (medium)
        // release the held reference; destroy the object when the count drops to zero
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(arrayData, 0x8);
        return arrayData;  // src: GUESS (low)
    }
}
