// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (removes a span by shifting the tail via sub_140ce0980, then decrements the count at +0x10; element s)
// Remove-range helper: moves a clamped tail block via sub_140ce0980 and decrements the count at +0x10.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140664130(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int oldCount = self->size;  // src: GUESS (high) count field at +0x10 per comment
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int tailAvail = oldCount - dstIdx - (int)count;  // src: GUESS (medium)
    // Clamp the moved range to the elements actually past the removed span.
    if (tailAvail < count)
        clampedCount = tailAvail;
    // Element size is 8 bytes; the data pointer is at offset 0.
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, oldCount - (int)clampedCount, clampedCount, 8);
    *(int*)&self->size -= (int)count;
}
