// MiscStatIncrementer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatIncrementer.h
#include "types/MiscStatIncrementer.h"
#include "skd.h"
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0

// sub_14066e4e0  name: `anonymous namespace'::MiscStatIncrementer<TimesTrained::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TimesTrained::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e4e0: forwards (a1+8) and (a1+0x10) to sub_14024a2a0, returns 0
BSEventNotifyControl MiscStatIncrementer::ProcessEvent() {
    SKD_FN(14066e4e0);
    MiscStatManager_Increment(this->statID, this->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}

// sub_14066e560  name: `anonymous namespace'::MiscStatIncrementer<TimesBartered::Event>::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TimesBartered::Event>; the LE vtable of the class has the same number of slots and this function there)
// sub_14066e560: Event handler that passes the stored stat key and notify flag to the global stat-table lookup, then continues dispatch.
BSEventNotifyControl MiscStatIncrementer::ProcessEvent_14066e560() {
    SKD_FN(14066e560);
    MiscStatManager_Increment(this->statID, this->shouldSendUpdateEvent);
    return BSEventNotifyControl::kContinue;
}
