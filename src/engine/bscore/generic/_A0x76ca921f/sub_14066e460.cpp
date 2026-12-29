// name: `anonymous namespace'::MiscStatIncrementer<ChestsLooted::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<ChestsLooted::Event>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_14066e460: forwards (this->+8 ptr, this->+0x10 byte) to sub_14024a2a0; returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
// sub_14024a2a0 is ScriptEventSourceHolder::BumpEventCounter (known name, comment only)
extern "C" int MiscStatManager_Increment(void* key /* src: GUESS (low) */, char notify /* src: GUESS (low) */);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066e460(MiscStatIncrementer* self) {
    // Header has no members at +0x8 / +0x10, so the offsets stay as raw casts.
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
