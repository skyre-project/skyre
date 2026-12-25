// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index via memmove-like helper, shrinks count at +0x10, returns old count)
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140645bc0(clib::BSTArray<void>* arr /* src: GUESS (low) */, int index /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    unsigned int cnt = arr->size;  // src: GUESS (medium) element count at +0x10
    u64 result = cnt;  // src: GUESS (medium) saved count for return
    char* base = (char*)arr->data;  // src: GUESS (medium) element storage pointer
    if (count == (int)cnt) {
        if (base)
            arr->size = 0;
    } else {
        BSTArrayBase_MoveItems(&arr->size, base, index, index + count, (int)cnt - index - count, 8);
        *(int*)&arr->size -= count;
    }
    return result;
}
