// name: ArrayBase_EraseAt  // src: GUESS (confidence: low) (shifts 0x50-byte elements down via helper, decrements count at +0x10, returns pointer to the element)
#include "skd_ints.h"
// sub_1410de180: compute element pointer for index (*a3 - a1->data)/0x50 with refcount-guarded compaction; returns a2

namespace {
// Struct_1410de180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410de180_self {
    long long dataBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410de180_self) == 0x18, "Struct_1410de180_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64* sub_1410de180(Struct_1410de180_self* self /* src: GUESS (medium) */, s64* outElem /* src: GUESS (medium) */, s64* elemPtr /* src: GUESS (medium) */) {
    __int64 dataBase = self->dataBase;  // src: GUESS (medium)
    __int64 index = (*elemPtr - self->dataBase) / 0x50LL;  // src: GUESS (medium)
    int count = self->count;  // src: GUESS (medium)
    if (count == 1) {
        if (dataBase) {
            // last element: reset the count instead of compacting
            self->count = 0;
            count = 0;
        }
    } else {
        // ArrayBase::MoveElements: shift the tail down over the erased slot
        BSTArrayBase_MoveItems(&self->count, (char*)dataBase, index, (int)index + 1, count - (int)index - 1, 0x50);
        count = --self->count;
    }
    if (count)
        *outElem = self->dataBase + 0x50LL * (unsigned int)index;
    else
        *outElem = 0;
    return outElem;  // src: GUESS (low)
}
