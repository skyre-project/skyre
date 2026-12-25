// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (releases `count` NiPointer elements at idx, shifts tail with memmove-like helper, decrements size)
// sub_14105cac0 -- BSTArray<NiPointer<T>> RemoveRange(idx, count): if count == size, release every element and set size 0;
// else release `count` elements starting at idx, then slide the tail down with sub_140ce0980(arr+0x10, data, idx, idx+count, size-idx-count, 8)
// and shrink size by count.
#include "types/_nested.h"
#include "skd_ints.h"
#include "mem_tag_high_counted_ref_rwlock.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void sub_14105cac0(clib::BSTArray<void>* self, unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    u64 remaining = count;  // src: GUESS (medium)
    unsigned elemCount = self->size;  // src: GUESS (medium)
    if (count == elemCount) {
        char** elem = (char**)self->data;  // src: GUESS (medium)
        if (elem != 0) {
            if (elemCount != 0) {
                remaining = elemCount;
                do {
                    ReleaseV1(*elem);
                    elem++;
                    remaining--;
                } while (remaining != 0);
            }
            self->size = 0;
        }
    } else {
        long long dataPtr = (long long)self->data;  // src: GUESS (medium)
        char** elem = (char**)(dataPtr + (unsigned long long)idx * 8);  // src: GUESS (medium)
        if (count != 0) {
            // release the removed range before the tail is moved over it
            do {
                ReleaseV1(*elem);
                elem++;
                remaining--;
            } while (remaining != 0);
            elemCount = self->size;
            dataPtr = (long long)self->data;
        }
        try {
            BSTArrayBase_MoveItems(&self->size, (void*)dataPtr, idx, idx + count, (elemCount - idx) - count, 8);
        } catch (...) { throw; }
        self->size = (int)((long long*)self)[2] - count;
    }
}
