// name: `anonymous namespace'::ActorItemEquippedToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ActorItemEquipped::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066d290: BSTEventSink<ActorItemEquipped::Event> scalar deleting dtor (set vptr; if (flag&1) free(this,8); return this)
#include "types/_A0x76ca921f__ActorItemEquippedToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419156b8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x76ca921f__ActorItemEquippedToMiscStatHandler* sub_14066d290(_A0x76ca921f__ActorItemEquippedToMiscStatHandler* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_ActorItemEquipped_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;  // src: GUESS (low)
}
