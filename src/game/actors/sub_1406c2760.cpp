// name: ArrayErase::RemoveRangeMoveTail  // src: GUESS (confidence: medium) (moves tail elements over removed range, then shrinks count)
#include "types/ActorDisarmedEventSource.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" void* BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_1406c2760(ActorDisarmedEventSource* array /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    // header block: data pointer at +0, element count at +0x10
    int size = array->elementCount;  // src: GUESS (high)
    // elements after the removed range
    unsigned int tailCount = (unsigned int)size - (unsigned int)startIdx - removeCount;  // src: GUESS (medium)
    unsigned int moveCount = removeCount;  // src: GUESS (medium)
    if (tailCount < removeCount)
        moveCount = tailCount;
    // move the last moveCount elements into the freed slot (8-byte elements)
    s64 result = (__int64)BSTArrayBase_MoveItems(&array->elementCount, (char*)array->unk00, startIdx, size - (int)moveCount, moveCount, 8);
    // shrink the element count by the removed range
    array->elementCount -= (int)removeCount;
    return result;
}
