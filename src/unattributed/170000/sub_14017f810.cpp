// name: TArray_RemoveElementAndGetNext  // src: GUESS (confidence: medium) (computes index from element pointer, shift-removes 16-byte entry, writes next element or null to out)
#include "skd_ints.h"
// Shift-remove helper over a {base@+0, count@+0x10} array; writes element ptr or null to *out.

namespace {
// Struct_14017f810_arrayHdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017f810_arrayHdr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14017f810_arrayHdr) == 0x18, "Struct_14017f810_arrayHdr layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64* sub_14017f810(Struct_14017f810_arrayHdr* arrayHdr /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* elemPtr /* src: GUESS (medium) */) {
    __int64 base = arrayHdr->entries;  // src: GUESS (medium)
    int count = arrayHdr->count;  // src: GUESS (medium)
    __int64 idx = (*elemPtr - arrayHdr->entries) >> 4;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            arrayHdr->count = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&arrayHdr->count, (char*)base, idx, idx + 1, count - (int)idx - 1, 16);
        count = --arrayHdr->count;
    }
    if (count)
        *outPtr = arrayHdr->entries + ((unsigned __int64)(unsigned int)idx << 4);
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}
