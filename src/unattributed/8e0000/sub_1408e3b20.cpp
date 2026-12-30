// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted entries in a range, then shifts the tail down and decrements the count at +0x18;)
#include "polymorphic_object.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1408e3b20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3b20_item {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e3b20_item) == 0x10, "Struct_1408e3b20_item layout");
}

namespace {
// Struct_1408e3b20_removed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3b20_removed {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e3b20_removed) == 0x10, "Struct_1408e3b20_removed layout");
}

namespace {
struct Struct_1408e3b20_items;
}

namespace {
// Struct_1408e3b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3b20_self {
    unsigned char _pad_0[0x8];
    Struct_1408e3b20_items* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408e3b20_self) == 0x20, "Struct_1408e3b20_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1408e3b20(Struct_1408e3b20_self* self, int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int oldCount = self->count;  // src: GUESS (medium)
    char** items = (char**)self->items;  // src: GUESS (medium)
    if (removeCount == oldCount) {
        if (items) {
            if (oldCount) {
                u64 remainingItems = oldCount;  // src: GUESS (high)
                do {
                    // release each entry; the last reference frees it via vtable slot 0
                    Struct_1408e3b20_item* item = (Struct_1408e3b20_item*)*items;  // src: GUESS (medium)
                    if (item) {
                        if (_InterlockedExchangeAdd((volatile long*)&item->refCount, -1) == 1)
                            ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++items;
                    --remainingItems;
                } while (remainingItems);
            }
            self->count = 0;
        }
    } else {
        char** removePtr = items + startIdx;  // src: GUESS (medium)
        if (removeCount) {
            u64 removeRemaining = removeCount;  // src: GUESS (high)
            do {
                // release each removed entry; the last reference frees it via vtable slot 0
                Struct_1408e3b20_removed* removed = (Struct_1408e3b20_removed*)*removePtr;  // src: GUESS (medium)
                if (removed) {
                    if (_InterlockedExchangeAdd((volatile long*)&removed->refCount, -1) == 1)
                        ((PolymorphicObject*)removed)->DeletingDtor(1);
                }
                ++removePtr;
                --removeRemaining;
            } while (removeRemaining);
            oldCount = self->count;
            items = (char**)self->items;
        }
        // shift the tail down over the removed range
        BSTArrayBase_MoveItems(&self->count, items, startIdx, startIdx + removeCount, (int)oldCount - startIdx - removeCount, 8);
        self->count -= removeCount;
    }
}
