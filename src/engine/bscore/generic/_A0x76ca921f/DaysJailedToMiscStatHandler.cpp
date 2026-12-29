// DaysJailedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DaysJailedToMiscStatHandler.h
#include "types/DaysJailedToMiscStatHandler.h"
#include "types/_A0x76ca921f__DaysJailedToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431a52c0[];
extern "C" void MiscStatManager_ModVal(void* self, int value);  // 14024a230

// sub_14066df20  name: DaysJailedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<DaysJailed::Event>::ProcessEvent, slot 1 of vtable 1419159b8 by the exe's RTTI)
BSEventNotifyControl DaysJailedToMiscStatHandler::ProcessEvent(int* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(14066df20);
    _A0x76ca921f__DaysJailedToMiscStatHandler* context /* src: GUESS (low) */ = (_A0x76ca921f__DaysJailedToMiscStatHandler*)this;
    MiscStatManager_ModVal(TESTrackedEvents_strDaysJailed, *valuePtr);
    return BSEventNotifyControl::kContinue;
}
