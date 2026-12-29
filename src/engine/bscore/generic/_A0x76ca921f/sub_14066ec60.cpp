// name: `anonymous namespace'::MiscStatIncrementer<ShoutMastered::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<ShoutMastered::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066ec60: forwards a1->[+8] (key) and a1->[+0x10] (notify byte) to sub_14024a2a0; returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066ec60(MiscStatIncrementer* self /* src: GUESS (medium) */) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
