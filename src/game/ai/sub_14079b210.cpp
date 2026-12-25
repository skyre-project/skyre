// name: ReleaseRefArrayRange  // src: GUESS (confidence: medium) (releases refcounted items in a range via InterlockedExchangeAdd and vtable slot 0, then compacts wit)
// sub_14079b210: release refcounted array slots and compact the array via sub_140ce0980 (count change path).
#include <windows.h>
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_14079b210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14079b210_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14079b210_self) == 0x20, "Struct_14079b210_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14079b210(Struct_14079b210_self* self, unsigned int firstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int arrayCount = self->unk18;  // src: GUESS (medium)
    long long* items = (long long*)self->unk08;  // src: GUESS (medium)
    if (count == arrayCount) {
        // Removing the whole array: release every element, then reset the count.
        if (items) {
            if (arrayCount) {
                long long remaining = arrayCount;  // src: GUESS (high)
                do {
                    long long item = *items;  // src: GUESS (medium)
                    if (item) {
                        // Last reference: run the object's release (vtable slot 0).
                        if (_InterlockedExchangeAdd((volatile long*)(item + 8), -1) == 1)
                            ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++items;
                    --remaining;
                } while (remaining);
            }
            self->unk18 = 0;
        }
    } else {
        // Partial removal: release the slice, then shift the tail down.
        long long* slot = items + firstIdx;  // src: GUESS (medium)
        if (count) {
            unsigned int removeLeft = count;  // src: GUESS (high)
            do {
                long long item = *slot;  // src: GUESS (medium)
                if (item && _InterlockedExchangeAdd((volatile long*)(item + 8), -1) == 1)
                    ((PolymorphicObject*)item)->DeletingDtor(1);
                ++slot;
                --removeLeft;
            } while (removeLeft);
            arrayCount = self->unk18;
            items = (long long*)self->unk08;
        }
        BSTArrayBase_MoveItems(&self->unk18, items, firstIdx, firstIdx + count, arrayCount - firstIdx - count, 8);
        self->unk18 -= count;
    }
}
