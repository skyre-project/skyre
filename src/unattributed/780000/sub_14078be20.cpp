// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (loops over 16-byte entries, decrements a refcount at +0x28 per entry, zeroes the count at +0x10, opt)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14078be20_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078be20_holder {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14078be20_holder) == 0x18, "Struct_14078be20_holder layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

// Releases each refcounted entry in the holder's array, then resets the count to zero.
extern "C" void sub_14078be20(Struct_14078be20_holder* holder /* src: GUESS (medium) */, unsigned char releaseHolder /* src: GUESS (low) */) {
    char* entry = (char*)holder->entries;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = holder->count;  // src: GUESS (medium)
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
        holder->count = 0;
    }
}
