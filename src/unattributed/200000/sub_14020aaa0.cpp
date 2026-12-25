// name: BSTArray<NiPointer<BSInstanceTriShape>,BSTArrayHeapAllocator>::~BSTArray<NiPointer<BSInstanceTriShape>,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 140208cc0 and 14020b230; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 111, here 148)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release refcounted entries in a0[0..count), reset count, then tail-call sub_140ce0f30.
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14020aaa0(volatile signed __int32*** entries /* src: GUESS (medium) */) {
    volatile signed __int32** entry = *entries;  // src: GUESS (medium)
    // entries + 2 is the element count slot (16 bytes in), not the buffer pointer.
    unsigned int* countPtr = (unsigned int*)(entries + 2);  // src: GUESS (medium)
    if (*entries) {
        if (*countPtr) {
            size_t remaining = *countPtr;  // src: GUESS (medium)
            do {
                volatile signed __int32* refObj = *entry;  // src: GUESS (medium)
                // Refcount is at +8; drop a reference and release the object when it hits zero.
                if (*entry && _InterlockedExchangeAdd((volatile long*)(refObj + 2), 0xFFFFFFFF) == 1)
                    ((NiRefObject*)refObj)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
                ++entry;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(entries);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(entries);
}
