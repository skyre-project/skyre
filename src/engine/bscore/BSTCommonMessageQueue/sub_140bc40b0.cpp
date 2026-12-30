// name: BSTArray<BSAnimationGraphManager::DependentManagerSmartPtr,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (BSTArray<BSAnimationGraphManager::DependentManagerSmartPtr,BSTArrayHeapAllocator>::Remove, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.04; callees same 1, other 0)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_140bc40b0_slot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bc40b0_slot {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140bc40b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc40b0_self {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc40b0_self) == 0x18, "Struct_140bc40b0_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes a run of refcounted entries starting at startIdx, then shifts the tail down.
extern "C" void sub_140bc40b0(Struct_140bc40b0_self* self, int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium)
    long long* items = (long long*)self->items;  // src: GUESS (medium)
    if (removeCount == size) {
        // Removing everything: release all entries and clear the count.
        if (items) {
            if (size) {
                long long remaining = size;  // src: GUESS (high)
                do {
                    // Low bit of each entry is a tag; mask it off before the pointer is released.
                    bool pointerWasNull = (*items & 0xFFFFFFFFFFFFFFFEull) == 0;  // src: GUESS (medium)
                    *items &= ~1ull;
                    long long item = *items;  // src: GUESS (medium)
                    if (!pointerWasNull) {
                        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140bc40b0_slot*)item)->refCount[0], -1) == 1)
                            ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++items;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        long long* slot = &items[startIdx];  // src: GUESS (medium)
        if (removeCount) {
            long long remaining = removeCount;  // src: GUESS (high)
            do {
                bool pointerWasNull = (*slot & 0xFFFFFFFFFFFFFFFEull) == 0;  // src: GUESS (medium)
                *slot &= ~1ull;
                long long item = *slot;  // src: GUESS (medium)
                if (!pointerWasNull && _InterlockedExchangeAdd((volatile long*)&((Struct_140bc40b0_slot*)item)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)item)->DeletingDtor(1);
                ++slot;
                --remaining;
            } while (remaining);
            size = self->size;
            items = (long long*)self->items;
        }
        BSTArrayBase_MoveItems(&self->size, items, startIdx, startIdx + (int)removeCount, size - startIdx - removeCount, 8);
        self->size -= removeCount;
    }
}
