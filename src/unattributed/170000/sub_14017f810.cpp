// name: TArray_RemoveElementAndGetNext  // src: GUESS (confidence: medium) (computes index from element pointer, shift-removes 16-byte entry, writes next element or null to out)
#include "skd_ints.h"
#include "types/_nested.h"
// Shift-remove helper over a {base@+0, count@+0x10} array; writes element ptr or null to *out.

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64* sub_14017f810(clib::BSTArray<void>* arrayHdr /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* elemPtr /* src: GUESS (medium) */) {
    __int64 base = (long long)arrayHdr->data;  // src: GUESS (medium)
    int count = arrayHdr->size;  // src: GUESS (medium)
    __int64 idx = (*elemPtr - (long long)arrayHdr->data) >> 4;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            arrayHdr->size = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&arrayHdr->size, (char*)base, idx, idx + 1, count - (int)idx - 1, 16);
        count = --arrayHdr->size;
    }
    if (count)
        *outPtr = (long long)arrayHdr->data + ((unsigned __int64)(unsigned int)idx << 4);
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}
