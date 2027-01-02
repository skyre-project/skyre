// name: BSTArray<BSAnimationGraphManager::DependentManagerSmartPtr,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (BSTArray<BSAnimationGraphManager::DependentManagerSmartPtr,BSTArrayHeapAllocator>::Remove, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.04; callees same 1, other 0)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "engine_views.h"
#include <intrin.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes a run of refcounted entries starting at startIdx, then shifts the tail down.
extern "C" void sub_140bc40b0(clib::BSTArray<void>* self, unsigned int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium)
    long long* items = (long long*)self->data;  // src: GUESS (medium)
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
                        if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)item)->refCount)[0], -1) == 1)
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
                if (!pointerWasNull && _InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)item)->refCount)[0], -1) == 1)
                    ((PolymorphicObject*)item)->DeletingDtor(1);
                ++slot;
                --remaining;
            } while (remaining);
            size = self->size;
            items = (long long*)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, items, startIdx, startIdx + (int)removeCount, size - startIdx - removeCount, 8);
        self->size -= removeCount;
    }
}
