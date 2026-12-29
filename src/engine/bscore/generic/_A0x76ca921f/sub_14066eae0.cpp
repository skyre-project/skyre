// name: `anonymous namespace'::MiscStatIncrementer<MurderCrime::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<MurderCrime::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066eae0: forwards (ptr at +0x8, byte at +0x10) to sub_14024a2a0 and returns 0
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066eae0(MiscStatIncrementer* self) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
