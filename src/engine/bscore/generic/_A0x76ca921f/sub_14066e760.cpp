// name: `anonymous namespace'::MiscStatIncrementer<SoulGemsUsed::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<SoulGemsUsed::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e760: forwards (a1->+8 ptr, a1->+0x10 byte) to sub_14024a2a0 and returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0: src: GUESS (medium) (callee is ScriptEventSourceHolder::BumpEventCounter)

extern "C" BSEventNotifyControl sub_14066e760(MiscStatIncrementer* self /* src: GUESS (medium) */) {
    // forwards the stored key pointer and notify flag to the event counter; result is discarded
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
