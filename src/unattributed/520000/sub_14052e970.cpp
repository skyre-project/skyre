// name: BSTArray::ClearAndRelease  // src: GUESS (confidence: low) (decrements refcounts over a count-at-+0x10 array, frees the buffer, zeroes count, then tail-calls a )
// Releases refcounted entries of a counted array at +0 (count at +0x10), clears it, then tail-calls sub_140ce0f30.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14052e970_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052e970_self {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052e970_self) == 0x14, "Struct_14052e970_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14052e970(volatile signed __int32*** self /* src: GUESS (medium) counted array holder */) {
    volatile signed __int32** entries = *(volatile signed __int32***)self;  // src: GUESS (low)
    unsigned int* count = &((Struct_14052e970_self*)self)->count;  // count lives at +0x10 (src: GUESS (low))
    if (entries) {
        if (*count) {
            unsigned int remaining = *count;  // src: GUESS (high)
            do {
                volatile signed __int32* entry = *entries;  // src: GUESS (medium) refcounted object
                if (entry && _InterlockedExchangeAdd((volatile long*)entry + 2, -1) == 1)
                    ((NiRefObject*)entry)->DeleteThis();  // last ref: vtbl slot 1
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
