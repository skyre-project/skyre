// name: `anonymous namespace'::MiscStatIncrementer<Jailing::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<Jailing::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e3e0: forwards struct fields +0x8 (ptr) and +0x10 (byte) to sub_14024a2a0, returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
// sub_14024a2a0 is ScriptEventSourceHolder::BumpEventCounter (name from known-function list, comment only).
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066e3e0(MiscStatIncrementer* self /* src: GUESS (low) */) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
