// name: BSTSmartPointerArray::Erase  // src: GUESS (confidence: medium) (releases refcount at slot+8 and deletes via vtable slot 1, shifts tail with memmove helper, decremen)
// sub_140ffc490: cloned from sub_1415146a0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ffc490_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffc490_slotObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffc490_slotObj) == 0xC, "Struct_140ffc490_slotObj layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Refcounted-slot release + erase-tail of a pointer vector; writes the iterator to outIter and returns outIter.
extern "C" __int64* sub_140ffc490(clib::BSTArray<void>* self /* src: GUESS (medium) */, s64* outIter /* src: GUESS (medium) */, s64* pos /* src: GUESS (medium) */) {
    try {
        __int64 index = (*pos - (long long)self->data) >> 3;  // src: GUESS (medium)
        int count = 1;  // src: GUESS (medium)
        int remaining = (int)self->size - (int)index - 1;  // src: GUESS (low)
        count = ((unsigned)remaining < 1u) ? remaining : 1;
        unsigned __int64 byteOffset = (unsigned __int64)(unsigned)index * 8ULL;  // src: GUESS (medium)
        volatile Struct_140ffc490_slotObj* slotObj = (Struct_140ffc490_slotObj*)*(volatile long**)(byteOffset + (char*)self->data);  // src: GUESS (medium)
        // Drop the slot's reference; the last release destroys the object via vtable slot 1.
        if (slotObj && _InterlockedExchangeAdd((volatile long*)&slotObj->refCount, -1) == 1)
            ((NiRefObject*)slotObj)->DeleteThis();
        // ArrayBase::MoveElements: shifts the tail down over the erased slot.
        BSTArrayBase_MoveItems(&self->size, self->data, index, (int)self->size - count, count, 8);
        bool wasLast = (*(int*)&self->size)-- == 1;  // src: GUESS (medium)
        if (wasLast)
            *outIter = 0;
        else
            *outIter = (__int64)(byteOffset + (char*)self->data);
        return outIter;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
