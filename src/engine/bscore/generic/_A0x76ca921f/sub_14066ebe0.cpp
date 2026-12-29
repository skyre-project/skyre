// name: MiscStatIncrementer<LocationCleared::Event>::ProcessEvent  // src: EXE (RTTI: slot 1 of the MiscStatIncrementer event sink; adds to the statistic at +8)
// sub_14066ebe0: forwards struct fields (+0x8 ptr, +0x10 byte) to sub_14024a2a0, returns 0
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

extern "C" BSEventNotifyControl sub_14066ebe0(MiscStatIncrementer* self) {
    MiscStatManager_Increment(self->statID, self->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
