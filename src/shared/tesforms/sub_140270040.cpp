// name: BSTArray_EraseAtIterator  // src: GUESS (confidence: low) (shifts tail over removed slot, decrements count, writes next element address or null)
// sub_140270040: array slot pop/shift helper; writes element address (or null) to out-pointer a2.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long* sub_140270040(clib::BSTArray<void>* arr /* src: GUESS (low) */, s64* outElem /* src: GUESS (low) */, s64* end /* src: GUESS (low) */) {
    long long base = (long long)arr->data;  // src: GUESS (medium) first element address
    int count = arr->size;  // src: GUESS (medium) element count
    long long idx = (*end - (long long)arr->data) >> 4;  // src: GUESS (medium) index of the slot being removed
    if (count == 1) {
        // last element removed: array becomes empty
        if (base) {
            arr->size = 0;
            count = 0;
        }
    } else {
        // shift the tail down over the removed slot
        BSTArrayBase_MoveItems(&arr->size, (char*)base, idx, (int)idx + 1, count - (int)idx - 1, 0x10);
        count = --*(int*)&arr->size;
    }
    if (count)
        *outElem = (long long)arr->data + 0x10LL * (unsigned int)idx;
    else
        *outElem = 0;
    return outElem;  // src: GUESS (low)
}
