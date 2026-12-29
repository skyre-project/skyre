// name: `anonymous namespace'::MiscStatIncrementer<SpellsLearned::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<SpellsLearned::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e660: forwards (*(ptr*)(self+8), *(byte*)(self+0x10)) to sub_14024a2a0; returns 0.
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key /* src: GUESS (medium) */, char notify /* src: GUESS (low) */);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066e660(MiscStatIncrementer* self /* src: GUESS (medium) */) {
    // Offsets 0x8 and 0x10 are not in the shared header, so they stay as raw casts.
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
