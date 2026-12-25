// name: `anonymous namespace'::RandomDialogueStoryEventProcessor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BGSEventProcessedEvent>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0xa8bc47b4__RandomDialogueStoryEventProcessor.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191f8d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// BSTEventSink<BGSEventProcessedEvent> scalar deleting dtor
extern "C" _A0xa8bc47b4__RandomDialogueStoryEventProcessor* sub_1406f0060(_A0xa8bc47b4__RandomDialogueStoryEventProcessor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_BGSEventProcessedEvent_vftable;
    // bit 0 of flags requests freeing the object (size 0x10)
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
