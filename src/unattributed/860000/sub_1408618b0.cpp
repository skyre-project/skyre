// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down by removeCount, decrements count at +0x18, resets count when clearing all)
// sub_1408618b0: conditional array tail-shift/erase on an element list at this+0x8 (base) / this+0x18 (count)
// sub_140ce0980 is ArrayBase::MoveElements (known name, comment only)
#include "types/Struct_14085f630.h"
#include "types/Struct_14085bcc0.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1408618b0(Struct_14085bcc0* list /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = list->count;  // src: GUESS (medium)
    Struct_14085f630* elements = (Struct_14085f630*)list->entries;  // src: GUESS (medium)
    if (removeCount == count) {
        // removing the whole list: just reset the count if there is storage
        if (elements)
            list->count = 0;
    } else {
        // move the tail down over the removed range; elemSize is 0x18
        BSTArrayBase_MoveItems(&list->count, elements, index, index + removeCount, count - index - removeCount, 0x18);
        *(int*)&list->count -= removeCount;
    }
}
