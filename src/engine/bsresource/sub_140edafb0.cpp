// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted items in a range InterlockedExchangeAdd on +8, virtual free, then compacts the t)
// Releases refs in a pointer array range [idx, idx+n) (or the whole array when n == size), then compacts via sub_140ce0980.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140edafb0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140edafb0_item {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140edafb0_item) == 0x10, "Struct_140edafb0_item layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140edafb0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned startIdx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned size = self->size;  // src: GUESS (medium)
    void** items = (void**)self->data;  // src: GUESS (medium)
    if (count == size) {
        // Whole array: release every element, then clear the count.
        if (items) {
            if (size) {
                size_t remaining = size;  // src: GUESS (medium)
                do {
                    Struct_140edafb0_item* item = (Struct_140edafb0_item*)*items;  // src: GUESS (medium)
                    if (item) {
                        if (_InterlockedExchangeAdd((volatile long*)item->refCount, -1) == 1)
                            ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++items;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        void** cursor = items + startIdx;  // src: GUESS (medium)
        if (count) {
            unsigned remaining = count;  // src: GUESS (medium)
            do {
                Struct_140edafb0_item* item = (Struct_140edafb0_item*)*cursor;  // src: GUESS (medium)
                if (item && _InterlockedExchangeAdd((volatile long*)item->refCount, -1) == 1)
                    ((PolymorphicObject*)item)->DeletingDtor(1);
                ++cursor;
                --remaining;
            } while (remaining);
            size = self->size;
            items = (void**)self->data;
        }
        // Compact the tail over the released range.
        BSTArrayBase_MoveItems(&self->size, items, startIdx, startIdx + count, size - startIdx - count, 8);
        self->size -= count;
    }
}
