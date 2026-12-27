// name: `anonymous namespace'::FavoriteItemHandler<TESObjectWEAP,WeaponAttack::Event>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<WeaponAttack::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409a34a0: BSTEventSink<WeaponAttack::Event> teardown (conditional delete when a2&1)
#include "types/FavoriteItemHandler.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_141988088[];

#include "call_noexcept.h"

extern "C" FavoriteItemHandler* sub_1409a34a0(FavoriteItemHandler* sink /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    FavoriteItemHandler* self = sink;  // src: GUESS (medium) object the teardown works on
    if (sink->recentItems.data) {
        CallNoexcept(BSTArrayHeapAllocator_Deallocate, &self->recentItems);
        sink->recentItems.size = 0;
    }
    CallNoexcept(BSTArrayBase_dtor_e0ca0, &self->recentItems.size);
    CallNoexcept(BSTArrayHeapAllocator_dtor, &self->recentItems);
    sink->__vftable = BSTEventSink_WeaponAttack_Event_vftable;  // reset vtable to this class's
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x20);
    return self;
}
