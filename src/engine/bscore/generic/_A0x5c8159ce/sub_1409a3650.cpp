// name: `anonymous namespace'::FavoriteItemHandler<MagicItem,SpellAttack::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<SpellAttack::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/FavoriteItemHandler.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" char DAT_1419880d0[];

typedef void (*FnThis)(void*);
typedef void (*FnThisSz)(void*, unsigned int);

extern "C" FavoriteItemHandler* sub_1409a3650(FavoriteItemHandler* obj /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) noexcept {
    FavoriteItemHandler* self = obj;  // src: GUESS (medium)
    if (obj->recentItems.data) {
        BSTArrayHeapAllocator_Deallocate(&self->recentItems);
        obj->recentItems.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->recentItems.size);
    BSTArrayHeapAllocator_dtor(&self->recentItems);
    obj->__vftable = BSTEventSink_SpellAttack_Event_vftable;  // reset vtable to this class's before member teardown
    if (flags & 1)
        ((FnThisSz)operator_delete_sized)(self, 0x20u);
    return self;
}
