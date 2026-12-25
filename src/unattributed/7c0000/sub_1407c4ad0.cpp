// name: BSTSmartPointerArray::RemoveRange  // src: GUESS (confidence: low) (releases refcounted entries in a range, then compacts the tail via a shift helper; owner class unkno)
// sub_1407c4ad0: cloned from sub_141051760 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Release refcounted entries [idx, idx+count) (or all when count==size), then compact the tail.
extern "C" void sub_1407c4ad0(clib::BSTArray<void>* self, unsigned int idx /* src: GUESS (medium) first index of the released range */, unsigned int count /* src: GUESS (medium) number of entries to release */) {
    unsigned int size = self->size;  // src: GUESS (medium) entry count
    if (count == size) {
        char* data = (char*)self->data;  // src: GUESS (medium) entry array base
        if (data) {
            if (size) {
                char** slot = (char**)data;  // src: GUESS (medium) walks the entry array
                unsigned int remaining = size;  // src: GUESS (medium) entries left to release
                do {
                    char* obj = *slot;  // src: GUESS (medium) refcounted entry
                    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                        try {
                            ((NiRefObject*)obj)->DeleteThis();
                        } catch (...) { throw; }
                    ++slot;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* data = (char*)self->data;  // src: GUESS (medium) entry array base
        char** slot = (char**)(data + 8 * idx);  // src: GUESS (medium) first entry in range
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium) entries left to release
            do {
                char* obj = *slot;  // src: GUESS (medium) refcounted entry
                if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                    try {
                        ((NiRefObject*)obj)->DeleteThis();
                    } catch (...) { throw; }
                ++slot;
                --remaining;
            } while (remaining);
            size = self->size;
            data = (char*)self->data;
        }
        // Shift the tail down over the released range.
        BSTArrayBase_MoveItems(&self->size, data, idx, idx + count, size - idx - count, 8);
        self->size -= count;
    }
}
