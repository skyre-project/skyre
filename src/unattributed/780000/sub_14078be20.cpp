// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (loops over 16-byte entries, decrements a refcount at +0x28 per entry, zeroes the count at +0x10, opt)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

// Releases each refcounted entry in the holder's array, then resets the count to zero.
extern "C" void sub_14078be20(clib::BSTArray<void>* holder /* src: GUESS (medium) */, unsigned char releaseHolder /* src: GUESS (low) */) {
    char* entry = (char*)holder->data;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = holder->size;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (high)
            do {
                if (*(void**)entry) {
                    char* innerSubobject = *(char**)entry + 0x20;  // src: GUESS (low)
                    // Refcount lives at +0x28; free the inner object when it drops to a 0x400 multiple.
                    unsigned int prevRefCount = _InterlockedExchangeAdd((volatile long*)(*(char**)entry + 0x28), -1);  // src: GUESS (medium)
                    if (((prevRefCount - 1) & 0x3FF) == 0)
                        ((NiRefObject*)innerSubobject)->DeleteThis();
                }
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        if (releaseHolder)
            BSTArrayHeapAllocator_Deallocate(holder);
        holder->size = 0;
    }
}
