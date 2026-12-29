// name: `anonymous namespace'::MiscStatIncrementer<PoisonedWeapon::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<PoisonedWeapon::Event>; the LE vtable of the class has the same number of slots and this function there)
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

// Forwards the object's pointer (+0x8) and notify byte (+0x10) to sub_14024a2a0; returns 0.
extern "C" BSEventNotifyControl sub_14066e860(MiscStatIncrementer* self /* src: GUESS (medium) */) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
