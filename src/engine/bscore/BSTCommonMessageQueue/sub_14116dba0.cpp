// name: BSTCommonMessageQueue::EraseAt  // src: GUESS (confidence: medium) (releases the element at the iterator index, shifts the tail down, writes the next iterator to out)
#include "skd_ints.h"
// sub_14116dba0: release element at iterator index in a pointer array, shift tail down via sub_140ce0980, write next-iterator to out (0 if empty).

namespace {
// Struct_14116dba0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116dba0_self {
    void* elems;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14116dba0_self) == 0x18, "Struct_14116dba0_self layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned long long* sub_14116dba0(Struct_14116dba0_self* self /* src: GUESS (medium) */, u64* outNext /* src: GUESS (medium) */, u64* endSlot /* src: GUESS (medium) */) {
    __int64* elems = (long long*)self->elems;  // src: GUESS (medium) array base
    __int64 index = (__int64)(*endSlot - (unsigned long long)self->elems) >> 3;  // src: GUESS (medium) element index
    int count = self->count;  // src: GUESS (medium) element count
    unsigned int idx;  // src: GUESS (medium) 32-bit copy of index
    if (count == 1) {
        // single element: release it and clear the count
        if (elems) {
            if (*elems)
                RefCountImpl_Release((void*)*elems);
            self->count = 0;
            count = 0;
        }
        idx = index;
    } else {
        idx = index;
        __int64 elem = elems[(unsigned int)index];  // src: GUESS (medium) element at index
        if (elem) {
            RefCountImpl_Release((void*)elem);
            count = self->count;
            elems = (long long*)self->elems;
        }
        // shift the tail down over the removed slot
        BSTArrayBase_MoveItems(&self->count, elems, index, (int)index + 1, count - (int)index - 1, 8);
        count = --self->count;
    }
    if (count)
        *outNext = (unsigned long long)self->elems + 8 * (unsigned long long)idx;
    else
        *outNext = 0;
    return outNext;  // src: GUESS (low)
}
