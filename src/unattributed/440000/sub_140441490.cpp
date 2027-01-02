// name: NiTObjectArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted entries over index..index+count, then shifts tail via memmove-like helper and de)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140441490(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) element count at +0x10
    if (count == size) {
        // Removing every element: release all refcounted entries and reset the count.
        volatile signed __int32** items = (volatile int**)self->data;  // src: GUESS (medium)
        if (self->data) {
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
        volatile signed __int32** data = (volatile int**)self->data;  // src: GUESS (medium)
        volatile signed __int32** cursor = (volatile signed __int32**)(&((unsigned long long*)self->data)[(__int64)index]);  // src: GUESS (medium)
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
            data = (volatile int**)self->data;
        }
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&self->size, data, index, index + count, size - index - count, 8);
        self->size -= count;
    }
}
