// name: `anonymous namespace'::ActorKillToMiscStatHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ActorKill::Event>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14066d180: BSTEventSink<ActorKill::Event> scalar deleting dtor (vtbl store, optional free of 0x10 bytes)
#include "types/_A0x76ca921f__ActorKillToMiscStatHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141915688[];

extern "C" _A0x76ca921f__ActorKillToMiscStatHandler* sub_14066d180(_A0x76ca921f__ActorKillToMiscStatHandler* self, char flags /* src: GUESS (high) */) {
    *((void**)self) = BSTEventSink_ActorKill_Event_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
