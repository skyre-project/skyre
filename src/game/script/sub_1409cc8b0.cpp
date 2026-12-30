// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (Removes `count` 8-byte elements at `index` by shifting the tail with a memmove-style helper, then de)
#include "types/Struct_1409cc8b0.h"
#include <stdint.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Clamped element move on a count-bearing array object, then decrement of its count field.
extern "C" void sub_1409cc8b0(Struct_1409cc8b0* arr /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    // Count field lives at +0x10; the data pointer is the first qword.
    int usedCount = arr->entryCount;  // src: GUESS (medium)
    unsigned int tail = (unsigned int)usedCount - (unsigned int)index - count;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    // Clamp so the move never reads past the end of the used range.
    if (tail < count)
        moveCount = tail;
    BSTArrayBase_MoveItems(&arr->entryCount, (char*)arr->unk00, index, usedCount - (int)moveCount, moveCount, 8);
    arr->entryCount -= (int)count;
}
