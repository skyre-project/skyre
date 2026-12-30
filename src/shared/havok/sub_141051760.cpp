// name: hkRefCountedArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted pointer entries in [idx, idx+count, then compacts the tail via memmove-style hel)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_141051760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141051760_self {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141051760_self) == 0x18, "Struct_141051760_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Release refcounted entries [idx, idx+count) (or all when count==size), then compact the tail.
extern "C" void sub_141051760(Struct_141051760_self* self /* src: GUESS (high) */, unsigned int idx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;
    if (count == size) {
        char* entries = (char*)self->entries;  // src: GUESS (medium)
        if (entries) {
            if (size) {
                char** entry = (char**)entries;  // src: GUESS (medium)
                unsigned int remaining = size;  // src: GUESS (medium)
                do {
                    char* obj = *entry;  // src: GUESS (medium)
                    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                        try {
                            ((NiRefObject*)obj)->DeleteThis();
                        } catch (...) { throw; }
                    ++entry;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* entries = (char*)self->entries;  // src: GUESS (medium)
        char** entry = (char**)(entries + 8 * idx);  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                char* obj = *entry;  // src: GUESS (medium)
                if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                    try {
                        ((NiRefObject*)obj)->DeleteThis();
                    } catch (...) { throw; }
                ++entry;
                --remaining;
            } while (remaining);
            size = self->size;
            entries = (char*)self->entries;
        }
        BSTArrayBase_MoveItems(&self->size, entries, idx, idx + count, size - idx - count, 8);
        self->size -= count;
    }
}
