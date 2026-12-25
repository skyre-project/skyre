// name: BSTSmallArray::Erase  // src: GUESS (confidence: medium) (erases one element via shift, handles inline vs heap buffer, writes next iterator to outIter)
// sub_1402fe780: erases element at iterator from small-buffer array and writes next iterator to a2
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" uint64_t* sub_1402fe780(int32_t* arr /* src: GUESS (medium) */, u64* outIter /* src: GUESS (medium) */, u64* iter /* src: GUESS (medium) */) {
    int32_t cap = *arr;  // src: GUESS (medium) capacity word, negative means inline buffer
    uint64_t* bufSlot = (uint64_t*)(arr + 2);  // src: GUESS (medium) inline storage / heap pointer slot
    uint64_t* data = (cap < 0) ? bufSlot : (uint64_t*)*bufSlot;  // src: GUESS (medium) element base
    int64_t idx = (int64_t)(*iter - (uint64_t)data) >> 3;  // src: GUESS (medium) element index of iter
    int32_t count = arr[4];  // src: GUESS (medium) element count
    int32_t newCount;  // src: GUESS (medium) count after erase

    if (count == 1) {
        uint64_t* ptr = (cap < 0) ? bufSlot : (uint64_t*)*bufSlot;  // src: GUESS (low)
        newCount = 1;
        if (ptr) {
            arr[4] = 0;
            newCount = 0;
        }
    } else {
        int32_t moveCount = count - (int32_t)idx - 1;  // src: GUESS (medium) elements after erased one
        char* base = (cap < 0) ? (char*)bufSlot : (char*)*bufSlot;  // src: GUESS (medium) byte base for shift
        // shift tail down one slot (ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(arr + 4, base, idx, (int)idx + 1, moveCount, 8);
        newCount = --arr[4];
    }

    if (newCount) {
        uint64_t* base = (*arr < 0) ? bufSlot : (uint64_t*)*bufSlot;  // src: GUESS (medium) element base after erase
        *outIter = (uint64_t)&base[(uint32_t)idx];
    } else {
        *outIter = 0;
    }
    return outIter;  // src: GUESS (low)
}
