// name: `anonymous namespace'::FavoriteItemHandler<TESShout,ShoutAttack::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<ShoutAttack::Event>; the LE vtable of the class has the same number of slots and this function there)
// BSTArray-style push: optional shrink/grow of array at self+8, then store *item at the new slot.
// Layout used here: self+0x8 data ptr, self+0x10 capacity, self+0x18 count (no members in the shared header).
#include "types/ShoutAttack__Event.h"
#include "types/FavoriteItemHandler.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409a37b0_arrHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a37b0_arrHdr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a37b0_arrHdr) == 0x18, "Struct_1409a37b0_arrHdr layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
};
}

extern "C" BSEventNotifyControl sub_1409a37b0(FavoriteItemHandler* self /* src: GUESS (medium) */, ShoutAttack__Event* item /* src: GUESS (medium) */) {
    try {
        int count = self->recentItems.size;  // src: GUESS (medium)
        if (count == (int)self->recentItems.capacity) {
            // Full: drop the front element when the array is at capacity.
            if (count == 1) {
                if (self->recentItems.data)
                    self->recentItems.size = 0;
            } else {
                BSTArrayBase_MoveItems(&self->recentItems.size, self->recentItems.data, 0, 1, count - 1, 8);
                --*(int*)&self->recentItems.size;
            }
        }
        Struct_1409a37b0_arrHdr* arrHdr = (Struct_1409a37b0_arrHdr*)&self->recentItems;  // src: GUESS (low)
        AllocFunctor allocFn;  // src: GUESS (low)
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.arr = (char*)arrHdr;
        unsigned newIdx = BSTArrayBase_AddUninitialized(&arrHdr->count, &allocFn, arrHdr->capacity, 8);  // src: GUESS (low)
        if (newIdx != 0xFFFFFFFFu)
            *(long long*)(*(char**)arrHdr + 8 * (long long)newIdx) = (long long)item->shout;
        return BSEventNotifyControl::kContinue;
    } catch (...) {
        throw;
    }
}
