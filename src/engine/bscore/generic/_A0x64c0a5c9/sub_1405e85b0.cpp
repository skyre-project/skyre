// name: `anonymous namespace'::DefaultObjectInitListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<DefaultObjectsReadyEvent::Event>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x64c0a5c9__DefaultObjectInitListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418fd688[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0x64c0a5c9__DefaultObjectInitListener* sub_1405e85b0(_A0x64c0a5c9__DefaultObjectInitListener* self, char flag) {
    *(void**)self = BSTEventSink_DefaultObjectsReadyEvent_Event_vftable;
    // flag bit 0 requests deletion of the 8-byte object
    if ((flag & 1) != 0)
        operator_delete_sized(self, 8);
    return self;
}
