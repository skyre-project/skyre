// name: RemoveRange  // src: GUESS (confidence: medium) (erases a 12-byte element range by shifting the tail down, then decrements the count at self+0x18)
#include "types/Struct_1405695b0.h"

// Opaque_14056f980_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14056f980_base;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Erases removeCount 12-byte elements starting at index; the count lives at self+0x18.
extern "C" void sub_14056f980(Struct_1405695b0* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int cnt = self->pointCount;  // src: GUESS (medium)
    int* countField = &self->pointCount;  // src: GUESS (medium)
    Opaque_14056f980_base* base = (Opaque_14056f980_base*)self->unk08;  // src: GUESS (medium)
    if (removeCount == cnt) {
        // Removing everything: just reset the count when there is storage.
        if (base)
            *countField = 0;
    } else {
        // Shift the tail down over the removed range, then drop the count.
        BSTArrayBase_MoveItems(&self->pointCount, base, index, index + removeCount, cnt - index - removeCount, 0xC);
        *countField -= removeCount;
    }
}
