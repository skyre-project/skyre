// WordUnlockedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WordUnlockedToMiscStatHandler.h
#include "types/WordUnlockedToMiscStatHandler.h"
#include "types/_A0x76ca921f__ordUnlockedToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d6e0_notifyFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066d6e0_notifyFlag {
    unsigned char isShoutComplete;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14066d6e0_notifyFlag) == 0x8, "Struct_14066d6e0_notifyFlag layout");
}
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" char DAT_1431a51e8[];
extern "C" char DAT_1431a51f8[];

// sub_14066d6e0  name: WordUnlockedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<WordUnlocked::Event>::ProcessEvent, slot 1 of vtable 141915808 by the exe's RTTI)
// Second notification is gated on the flag byte; the first always fires.
// sub_14066d6e0: calls sub_14024a2a0 on DAT_1431a51e8 unconditionally and on DAT_1431a51f8 if *a2 is nonzero; returns 0.
BSEventNotifyControl WordUnlockedToMiscStatHandler::ProcessEvent(void* notifyFlag__p) {
    SKD_FN(14066d6e0);
    _A0x76ca921f__ordUnlockedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__ordUnlockedToMiscStatHandler*)this;
    Struct_14066d6e0_notifyFlag* notifyFlag /* src: GUESS (medium) */ = (Struct_14066d6e0_notifyFlag*)notifyFlag__p;
    MiscStatManager_Increment(TESTrackedEvents_strWordsOfPowerUnlocked, 0);
    if (notifyFlag->isShoutComplete)
        MiscStatManager_Increment(TESTrackedEvents_strShoutsUnlocked, 0);
    return BSEventNotifyControl::kContinue;
}
