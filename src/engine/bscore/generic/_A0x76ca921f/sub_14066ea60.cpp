// name: `anonymous namespace'::MiscStatIncrementer<AssaultCrime::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<AssaultCrime::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066ea60: forwards (this->+8 ptr, this->+0x10 byte) to sub_14024a2a0, returns 0
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066ea60(MiscStatIncrementer* self /* src: GUESS (medium) */) {
    // Offsets +8 and +0x10 are not in the shared prefix header, so they stay as raw reads.
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
