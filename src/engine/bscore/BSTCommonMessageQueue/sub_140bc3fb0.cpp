// name: BSTArray::ReleaseRange  // src: GUESS (confidence: medium) (Array layout data at +0, size at +0x10; releases refcounted elements refcount at +8 then compacts vi)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Releases a range of ref-counted pointer slots and compacts the array (retail sub_140bc3fb0).
extern "C" void sub_140bc3fb0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int releaseCount /* src: GUESS (medium) */) {
    unsigned int elemCount = self->size;  // src: GUESS (medium)
    void** slots = (void**)self->data;  // src: GUESS (medium)
    if (releaseCount == elemCount) {
        if (slots) {
            if (elemCount) {
                size_t remaining = elemCount;  // src: GUESS (medium)
                do {
                    // Drop one reference; destroy the element when it was the last one.
                    char* element = (char*)*slots;  // src: GUESS (medium)
                    if (element) {
                        long refsLeft = _InterlockedExchangeAdd((volatile long*)(element + 8), -1);  // src: GUESS (medium)
                        if (refsLeft == 1)
                            ((PolymorphicObject*)element)->DeletingDtor(1);
                    }
                    ++slots;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        void** cursor = slots + startIdx;  // src: GUESS (medium)
        if (releaseCount) {
            size_t remaining = releaseCount;  // src: GUESS (medium)
            do {
                char* element = (char*)*cursor;  // src: GUESS (medium)
                if (element && _InterlockedExchangeAdd((volatile long*)(element + 8), -1) == 1)
                    ((PolymorphicObject*)element)->DeletingDtor(1);
                ++cursor;
                --remaining;
            } while (remaining);
            elemCount = self->size;
            slots = (void**)self->data;
        }
        // Shift the tail down over the released range.
        BSTArrayBase_MoveItems(&self->size, slots, startIdx, startIdx + releaseCount, elemCount - startIdx - releaseCount, 8);
        self->size -= releaseCount;
    }
}
