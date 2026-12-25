// name: `anonymous namespace'::MiscStatIncrementer<JailEscape::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<JailEscape::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e960: forwards (*(a1+8), *(char*)(a1+0x10)) to sub_14024a2a0, returns 0
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int sub_14024a2a0(void* key, char notify);

extern "C" BSEventNotifyControl sub_14066e960(MiscStatIncrementer* self /* src: GUESS (low) */) {
    sub_14024a2a0(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
