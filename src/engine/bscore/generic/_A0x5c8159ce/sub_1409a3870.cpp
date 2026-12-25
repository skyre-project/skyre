// name: BSTEventSink<ShoutAttack::Event>::~BSTEventSink  // src: EXE (RTTI ?$BSTEventSink@UEvent@ShoutAttack; destructor stores vtbl_141915ce8)
// BSTEventSink<ShoutAttack::Event> deleting dtor: member teardown, vptr set, optional free(0x20).
#include "types/FavoriteItemHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141915ce8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" FavoriteItemHandler* sub_1409a3870(FavoriteItemHandler* self, char flags /* src: GUESS (high) bit 0 selects free after teardown */) {
    char* field18;  // src: GUESS (low) subobject at +0x18
    if (self->recentItems.data) {
        BSTArrayHeapAllocator_Deallocate(&self->recentItems);
        field18 = (char*)&self->recentItems.size;
        self->recentItems.size = 0;
    } else {
        field18 = (char*)&self->recentItems.size;
    }
    BSTArrayBase_dtor_e0ca0(field18);
    BSTArrayHeapAllocator_dtor(&self->recentItems);
    self->__vftable = BSTEventSink_ShoutAttack_Event_vftable;  // reset vptr to this class's vtable
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);  // deleting dtor: free sizeof(self)
    return self;
}
