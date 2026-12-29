// TrespassToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrespassToMiscStatHandler.h
#include "types/TrespassToMiscStatHandler.h"
#include "types/_A0x76ca921f__TrespassToMiscStatHandler.h"
#include "skd.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" int MiscStatManager_Increment(long long* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431a52f8;

// sub_14066dc90  name: TrespassToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<Trespass::Event>::ProcessEvent, slot 1 of vtable 1419158f8 by the exe's RTTI)
// sub_14066dc90: if (*a2 && *a2 == DAT_1431df300) sub_14024a2a0(&DAT_1431a52f8, 0); return 0;
BSEventNotifyControl TrespassToMiscStatHandler::ProcessEvent(s64* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(14066dc90);
    _A0x76ca921f__TrespassToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__TrespassToMiscStatHandler*)this;
    // Notify only when the pointed-to value matches the global sentinel.
    if (*valuePtr && *valuePtr == TESObjectREFR_pPlayerRefr)
        MiscStatManager_Increment(&TESTrackedEvents_strTrespasses, 0);
    return BSEventNotifyControl::kContinue;
}
