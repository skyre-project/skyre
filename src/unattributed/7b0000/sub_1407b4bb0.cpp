// name: BSTArray16_RemoveAtIter  // src: GUESS (confidence: low) (shift-removes a 16-byte element by index, then writes the next element pointer or null to *out)
// sub_1407b4bb0: cloned from sub_14017f810 (same instruction shape; address references re-pointed by shapeclone.py)
// Shift-remove helper over a {base@+0, count@+0x10} array; writes element ptr or null to *out.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64* sub_1407b4bb0(clib::BSTArray<void>* self /* src: GUESS (high) */, s64* outPtr /* src: GUESS (medium) */, s64* targetRef /* src: GUESS (medium) */) {
    __int64 base = (long long)self->data;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (high)
    __int64 index = (*targetRef - (long long)self->data) >> 4;  // src: GUESS (medium)
    if (count == 1) {
        // Last element: clear the array instead of shifting.
        if (base) {
            self->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->size, (char*)base, index, index + 1, count - (int)index - 1, 16);
        count = --*(int*)&self->size;
    }
    if (count)
        *outPtr = (long long)self->data + ((unsigned __int64)(unsigned int)index << 4);
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}
