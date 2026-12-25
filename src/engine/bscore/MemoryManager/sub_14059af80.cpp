// name: BSTArrayBase::EraseRange  // src: GUESS (confidence: medium) (destroys eraseCount 0x30-byte elements, shifts tail via memmove helper, decrements count at +0x10)
// BSTArray range erase for 0x30-byte elements
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14059af80(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int eraseStart /* src: GUESS (medium) */, unsigned int eraseCount /* src: GUESS (medium) */) {
    unsigned int size = arr->size;  // src: GUESS (medium) element count at +0x10
    char* data = (char*)arr->data;  // src: GUESS (medium) element buffer at +0x00
    if (eraseCount == size) {
        // erasing the whole array: destroy every element and reset the count
        if (data) {
            if (size) {
                size_t remaining = size;  // src: GUESS (high)
                do {
                    FreeBlockAndNull(data + 0x18);
                    FreeBlockAndNull(data);
                    data += 0x30;
                    --remaining;
                } while (remaining);
            }
            arr->size = 0;
        }
    } else {
        char* cur = data + ((uint64_t)eraseStart * 3 * 16);  // src: GUESS (medium) first element to destroy
        if (eraseCount) {
            u64 toDestroy = eraseCount;  // src: GUESS (high)
            do {
                FreeBlockAndNull(cur + 0x18);
                FreeBlockAndNull(cur);
                cur += 0x30;
                --toDestroy;
            } while (toDestroy);
            size = arr->size;
            data = (char*)arr->data;
        }
        // shift the tail down over the erased range, then shrink the count
        BSTArrayBase_MoveItems(&arr->size, data, eraseStart, eraseStart + eraseCount, size - eraseStart - eraseCount, 0x30);
        arr->size -= eraseCount;
    }
}
