// name: BSTEventSink<ShoutAttack::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ShoutAttack; destructor stores vtbl_141915ce8)
// BSTEventSink<ShoutAttack::Event> deleting dtor: member teardown, vptr set, optional free(0x20).
#include "types/FavoriteItemHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915ce8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// locals: src: GUESS (confidence: low) (named from their use)
#include "call_noexcept.h"

extern "C" FavoriteItemHandler* sub_1409a3870(FavoriteItemHandler* self, unsigned int flags /* src: GUESS (high) bit 0 selects free after teardown */) {
    char* sizeSlot;  // src: GUESS (low) subobject at +0x18
    if (self->recentItems.data) {
        CallNoexcept(BSTArrayHeapAllocator_Deallocate, &self->recentItems);
        sizeSlot = (char*)&self->recentItems.size;
        self->recentItems.size = 0;
    } else {
        sizeSlot = (char*)&self->recentItems.size;
    }
    CallNoexcept(BSTArrayBase_dtor_e0ca0, sizeSlot);
    CallNoexcept(BSTArrayHeapAllocator_dtor, &self->recentItems);
    self->__vftable = BSTEventSink_ShoutAttack_Event_vftable;  // reset vptr to this class's vtable
    if ((flags & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x20);  // deleting dtor: free sizeof(self)
    return self;
}
