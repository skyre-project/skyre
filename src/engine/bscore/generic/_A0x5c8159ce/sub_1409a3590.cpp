// name: `anonymous namespace'::FavoriteItemHandler<MagicItem,SpellAttack::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<SpellAttack::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409a3590: BSTArray push-style insert of *a2 (grow if full, find slot via allocator functor, store).
#include "types/FavoriteItemHandler.h"
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409a3590_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a3590_array {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a3590_array) == 0x18, "Struct_1409a3590_array layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocF {
    void* vt;
    char* arr;
    AllocF(char* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocF() {}
};
}

extern "C" BSEventNotifyControl sub_1409a3590(FavoriteItemHandler* self /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    // Array header at self+8: data ptr @+0, capacity @+0x10, size @+0x18.
    int count = self->recentItems.size;  // src: GUESS (medium)
    if (count == (int)self->recentItems.capacity) {
        // Array is full: shrink/reset the single-element case, otherwise grow.
        if (count == 1) {
            if (self->recentItems.data)
                self->recentItems.size = 0;
        } else {
            // Shift the tail down by one slot (ArrayBase::MoveElements).
            BSTArrayBase_MoveItems(&self->recentItems.size, self->recentItems.data, 0, 1, count - 1, 8);
            --*(int*)&self->recentItems.size;
        }
    }
    Struct_1409a3590_array* array = (Struct_1409a3590_array*)&self->recentItems;  // src: GUESS (medium)
    AllocF slotAlloc(((char*)array));  // src: GUESS (low)
    // Pick a free slot index via the allocator (BSTArrayBase::ReserveSlot).
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&array->count, &slotAlloc, array->capacity, 8);  // src: GUESS (low)
    if (slotIndex != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)array + 8ULL * slotIndex) = *value;
    return BSEventNotifyControl::kContinue;
}
