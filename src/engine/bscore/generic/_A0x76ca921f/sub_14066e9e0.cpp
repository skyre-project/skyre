// name: `anonymous namespace'::MiscStatIncrementer<GrandTheftHorse::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<GrandTheftHorse::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e9e0: forwards (*(long long**)(a1+8), *(char*)(a1+0x10)) to sub_14024a2a0; returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key /* src: GUESS (low) */, char notify /* src: GUESS (low) */);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066e9e0(MiscStatIncrementer* self /* src: GUESS (low) */) {
    // Forwards the key pointer at +0x8 and the notify flag at +0x10.
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
