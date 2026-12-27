// name: `anonymous namespace'::QueuedMagicItem::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTask; the LE vtable of the class has the same number of slots and this function there; 29 of 29 other sourced functions in this slot have the name)
// sub_140152830: TESQueuedHandles scalar deleting dtor (vptr reset, base dtor, optional sized free 0xA8)
#include "types/BSModelDB__QueuedHandles.h"
#include "types/_A0x569cf5d7__QueuedMagicItem.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

extern "C" _A0x569cf5d7__QueuedMagicItem* sub_140152830(_A0x569cf5d7__QueuedMagicItem* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    *(void**)self = TESModelDB_TESQueuedHandles_vftable;
    self->__vftable_BSResource__IEntryDB__PostFlushNotify_ = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    self->Destruct_140fc9870();  // src: GUESS (low)
    // bit 0 of the flag requests the sized free of the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0xa8u);
    return self;  // src: GUESS (low)
}
