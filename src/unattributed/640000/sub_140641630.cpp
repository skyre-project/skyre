// name: BSTArray_0x28::EraseRange  // src: GUESS (confidence: medium) (erase range, shrink count at +0x10)
// Destroys/erases a[a2..a2+a3) of a 0x28-stride array at this->data, shrinking this->count.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void EffectItem_dtor(void* p);  // 140148380
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140641630(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */, unsigned int eraseCount /* src: GUESS (high) */) {
    unsigned int count = self->size;  // src: GUESS (high) element count at +0x10
    char* base = (char*)self->data;  // src: GUESS (high) data pointer at +0x0
    if (eraseCount == count) {
        // Erasing everything: destroy all elements, then reset count.
        if (base) {
            if (count) {
                s64 remaining = count;  // src: GUESS (medium)
                do {
                    EffectItem_dtor(base);
                    base += 0x28;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char* cur = base + 0x28 * (size_t)index;  // src: GUESS (medium) first element to destroy
        if (eraseCount) {
            s64 left = eraseCount;  // src: GUESS (medium)
            do {
                EffectItem_dtor(cur);
                cur += 0x28;
                --left;
            } while (left);
            count = self->size;
            base = (char*)self->data;
        }
        // Shift the tail down over the erased range.
        BSTArrayBase_MoveItems(&self->size, base, index, index + eraseCount, count - index - eraseCount, 0x28);
        self->size -= eraseCount;
    }
}
