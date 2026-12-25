// name: `anonymous namespace'::MiscStatIncrementer<ShoutAttack::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<ShoutAttack::Event>; the LE vtable of the class has the same number of slots and this function there)
#include "types/MiscStatIncrementer.h"
#include <windows.h>
#include "skd.h"
extern "C" int sub_14024a2a0(void* key, char notify);
extern "C" BSEventNotifyControl sub_14066e8e0(MiscStatIncrementer* self /* src: GUESS (low) */) {
    // self+0x8 holds a long long* key, self+0x10 a notify flag; both are forwarded.
    sub_14024a2a0(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
