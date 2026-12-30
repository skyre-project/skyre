// name: RefCountedArray::Release  // src: GUESS (confidence: medium) (drops a ref per element, resets count, then tail-calls)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405225e0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405225e0_array {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405225e0_array) == 0x14, "Struct_1405225e0_array layout");
}
// Releases the ref-counted array at *array (count at +0x10), resets it, then tail-calls sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1405225e0(volatile signed __int32*** array /* src: GUESS (high) */) {
    volatile signed __int32** elements = *array;  // src: GUESS (high)
    unsigned int* count = &((Struct_1405225e0_array*)array)->count;  // src: GUESS (high)
    if (*array) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (medium)
            do {
                NiRefObject* refCounted = (NiRefObject*)*elements;  // src: GUESS (medium)
                // Drop one reference; the last owner runs the object's release slot (+8).
                if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
                    refCounted->DeleteThis();
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(array);
}
