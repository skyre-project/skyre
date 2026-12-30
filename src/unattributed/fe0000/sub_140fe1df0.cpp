// name: ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (loops over ushort count at +0x12, decrements refcount of each entry at +8, calls destructor at zero,)
// sub_140fe1df0: cloned from sub_140f53c20 (same instruction shape; address references re-pointed by shapeclone.py)
// Releases all refcounted entries in the array at +8 (count at +0x12), then zeroes the count.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140fe1df0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe1df0_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short count;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fe1df0_base) == 0x18, "Struct_140fe1df0_base layout");
}

extern "C" void sub_140fe1df0(Struct_140fe1df0_base* self /* src: GUESS (medium) */) {
    Struct_140fe1df0_base* base = self;  // src: GUESS (medium)
    unsigned short index = 0;  // src: GUESS (medium)
    try {
        for (index = 0; index < base->count; ++index) {
            volatile long** entry = (volatile long**)(&((unsigned long long*)base->entries)[index]);  // src: GUESS (medium)
            volatile long* refObj = *entry;  // src: GUESS (medium)
            if (refObj) {
                *entry = 0;  // detach before releasing the reference
                if (_InterlockedExchangeAdd(refObj + 2, -1) == 1) {
                    ((NiRefObject*)refObj)->DeleteThis();
                }
            }
        }
        *(unsigned int*)&base->count = 0;
    } catch (...) {
        throw;
    }
}
