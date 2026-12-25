// name: `anonymous namespace'::MiscStatIncrementer<DragonSoulGained::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<DragonSoulGained::Event>; the LE vtable of the class has the same number of slots and this function there)
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int sub_14024a2a0(void* key, char notify);
extern "C" BSEventNotifyControl sub_14066e6e0(MiscStatIncrementer* self /* src: GUESS (low) */) {
    sub_14024a2a0(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
