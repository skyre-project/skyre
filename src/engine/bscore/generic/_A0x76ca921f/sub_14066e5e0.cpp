// name: `anonymous namespace'::MiscStatIncrementer<ContractedDisease::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<ContractedDisease::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e5e0: forwards this->+0x8 (ptr) and this->+0x10 (byte) to sub_14024a2a0, returns 0
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066e5e0(MiscStatIncrementer* self) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
