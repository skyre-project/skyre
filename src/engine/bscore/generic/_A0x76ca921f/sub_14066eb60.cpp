// name: `anonymous namespace'::MiscStatIncrementer<LocksPicked::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<LocksPicked::Event>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066eb60(MiscStatIncrementer* self /* src: GUESS (low) */) {
    // Forwards the key pointer at +0x8 and the notify flag at +0x10 to sub_14024a2a0.
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
