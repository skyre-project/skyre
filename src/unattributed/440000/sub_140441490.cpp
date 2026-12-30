// name: NiTObjectArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted entries over index..index+count, then shifts tail via memmove-like helper and de)
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140441490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140441490_self {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140441490_self) == 0x18, "Struct_140441490_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140441490(Struct_140441490_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) element count at +0x10
    if (count == size) {
        // Removing every element: release all refcounted entries and reset the count.
        volatile signed __int32** items = (volatile int**)self->items;  // src: GUESS (medium)
        if (self->items) {
            if (size) {
                ptrdiff_t remaining = size;  // src: GUESS (medium)
                do {
                    volatile signed __int32* item = *items;  // src: GUESS (medium)
                    if (item) {
                        if (_InterlockedExchangeAdd((volatile long*)(item + 2), -1) == 1)
                            ((NiRefObject*)item)->DeleteThis();
                    }
                    ++items;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        volatile signed __int32** data = (volatile int**)self->items;  // src: GUESS (medium)
        volatile signed __int32** cursor = (volatile signed __int32**)(&((unsigned long long*)self->items)[(__int64)index]);  // src: GUESS (medium)
        if (count) {
            // Release the refcounted entries being removed.
            s64 remaining = count;  // src: GUESS (medium)
            do {
                volatile signed __int32* entry = *cursor;  // src: GUESS (medium)
                if (entry && _InterlockedExchangeAdd((volatile long*)(entry + 2), -1) == 1)
                    ((NiRefObject*)entry)->DeleteThis();
                ++cursor;
                --remaining;
            } while (remaining);
            size = self->size;
            data = (volatile int**)self->items;
        }
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, size - index - count, 8);
        self->size -= count;
    }
}
