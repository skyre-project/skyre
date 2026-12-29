// name: `anonymous namespace'::MiscStatIncrementer<SoulsTrapped::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<SoulsTrapped::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e7e0: forwards (*(p+8), byte p+0x10) to sub_14024a2a0 and returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
// Forwards the stored key and notify flag to the event counter bump.
extern "C" int MiscStatManager_Increment(void* key /* src: GUESS (low) */, char notify /* src: GUESS (low) */);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066e7e0(MiscStatIncrementer* self /* src: GUESS (low) */) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
