// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (range erase on 0x20-byte elements with count at +0x10, destroys elements then shifts tail)
// Range erase on a 0x20-byte element array (count at +0x10): destroy elements, shift tail via sub_140ce0980.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14059eb40(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int eraseCount /* src: GUESS (medium) */) {
    unsigned int oldCount = array->size;  // src: GUESS (medium)
    char* elems = (char*)array->data;  // src: GUESS (medium)
    if (eraseCount == oldCount) {
        // Erasing everything: destroy all elements and reset the count.
        if (elems) {
            if (oldCount) {
                u64 remaining = oldCount;  // src: GUESS (medium)
                do {
                    FreeBlockAndNull(elems);
                    elems += 0x20;
                    --remaining;
                } while (remaining);
            }
            array->size = 0;
        }
    } else {
        char* cur = elems + (unsigned long long)index * 0x20;  // src: GUESS (medium)
        if (eraseCount) {
            u64 k = eraseCount;  // src: GUESS (medium)
            do {
                FreeBlockAndNull(cur);
                cur += 0x20;
                --k;
            } while (k);
            oldCount = array->size;
            elems = (char*)array->data;
        }
        // Shift the tail down over the erased range.
        BSTArrayBase_MoveItems(&array->size, elems, index, index + eraseCount, oldCount - index - eraseCount, 0x20);
        array->size -= eraseCount;
    }
}
