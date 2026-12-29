// HoursPassedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HoursPassedToMiscStatHandler.h
#include "types/HoursPassedToMiscStatHandler.h"
#include "types/_A0x76ca921f__HoursPassedToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
// Opaque_14066dda0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066dda0_key;
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" char DAT_1431a5028[];
extern "C" char DAT_1431a5030[];

// sub_14066dda0  name: HoursPassedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<HoursPassed::Event>::ProcessEvent, slot 1 of vtable 141915958 by the exe's RTTI)
// sub_14066dda0: select key by *a2 (0 -> DAT_1431a5030, else DAT_1431a5028), call sub_14024a2a0(key,0), return 0
BSEventNotifyControl HoursPassedToMiscStatHandler::ProcessEvent(char* selector /* src: GUESS (medium) */) {
    SKD_FN(14066dda0);
    _A0x76ca921f__HoursPassedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__HoursPassedToMiscStatHandler*)this;
    Opaque_14066dda0_key* key = (Opaque_14066dda0_key*)(*selector ? (long long*)TESTrackedEvents_strHoursSlept : (long long*)TESTrackedEvents_strHoursWaiting);  // src: GUESS (medium)
    MiscStatManager_Increment(key, 0);
    return BSEventNotifyControl::kContinue;
}
