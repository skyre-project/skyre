// name: `anonymous namespace'::FavoriteItemHandler<TESObjectWEAP,WeaponAttack::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<WeaponAttack::Event>; the LE vtable of the class has the same number of slots and this function there)
// BSTArray-style push: shrink-if-full then find slot via sub_140ce0a20 and store *item.
#include "types/FavoriteItemHandler.h"
#include "skd.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1409a33e0_arrayField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a33e0_arrayField {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a33e0_arrayField) == 0x18, "Struct_1409a33e0_arrayField layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" BSEventNotifyControl sub_1409a33e0(FavoriteItemHandler* self /* src: GUESS (medium) */, u64* item /* src: GUESS (medium) */) {
    int count = self->recentItems.size;  // src: GUESS (medium)
    // when the count equals the capacity, shrink the storage before pushing
    if (count == (int)self->recentItems.capacity) {
        if (count == 1) {
            if (self->recentItems.data)
                self->recentItems.size = 0;
        } else {
            BSTArrayBase_MoveItems(&self->recentItems.size, self->recentItems.data, 0, 1, count - 1, 8);
            --*(int*)&self->recentItems.size;
        }
    }
    Struct_1409a33e0_arrayField* arrayField = (Struct_1409a33e0_arrayField*)&self->recentItems;  // src: GUESS (medium)
    void* allocator[4];  // src: GUESS (low)
    allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = arrayField;
    // reserve a free slot; 0xFFFFFFFF means no slot was obtained
    unsigned slot = BSTArrayBase_AddUninitialized(&arrayField->count, allocator, arrayField->capacity, 8);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFF)
        *ARRAY_ELEMENT(unsigned long long, (*(char**)arrayField), slot) = *item;
    return BSEventNotifyControl::kContinue;
}
