// name: BSTArray_0x28::EraseRange  // src: GUESS (confidence: high) (Same shape as sub_140641630, which is already named EraseRange; destroys elements, shifts the tail, )
// sub_140a6c470: cloned from sub_140641630 (same instruction shape; address references re-pointed by shapeclone.py)
// Destroys/erases a[a2..a2+a3) of a 0x28-stride array at this->data, shrinking this->count.
#include "types/_nested.h"
extern "C" void BSPlatform_ContentId_dtor(void* p);  // 14125ad10
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140a6c470(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int eraseCount /* src: GUESS (medium) */) {
    unsigned int count = self->size;  // src: GUESS (medium)
    char* elements = (char*)self->data;  // src: GUESS (medium)
    if (eraseCount == count) {
        // Erasing the whole array: destroy every element, then reset the count.
        if (elements) {
            if (count) {
                long long remaining = count;  // src: GUESS (low)
                do {
                    BSPlatform_ContentId_dtor(elements);
                    elements += 0x28;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* cur = elements + 0x28 * (size_t)index;  // src: GUESS (medium)
        if (eraseCount) {
            long long remaining = eraseCount;  // src: GUESS (low)
            do {
                BSPlatform_ContentId_dtor(cur);
                cur += 0x28;
                --remaining;
            } while (remaining);
            // Destruction may have changed the array state, so reload count and data.
            count = self->size;
            elements = (char*)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, elements, index, index + eraseCount, count - index - eraseCount, 0x28);
        self->size -= eraseCount;
    }
}
