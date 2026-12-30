// WordLearnedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WordLearnedToMiscStatHandler.h
#include "types/WordLearnedToMiscStatHandler.h"
#include "types/_A0x76ca921f__ordLearnedToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d640_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066d640_flag {
    unsigned char isShoutComplete;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14066d640_flag) == 0x8, "Struct_14066d640_flag layout");
}
extern "C" int MiscStatManager_Increment(long long* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431a51e0;
extern "C" long long DAT_1431a51f0;

// sub_14066d640  name: WordLearnedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<WordLearned::Event>::ProcessEvent, slot 1 of vtable 1419157d8 by the exe's RTTI)
// sub_14066d640: notify key 0x1431a51e0 unconditionally, and key 0x1431a51f0 if *a2 is nonzero; returns 0.
BSEventNotifyControl WordLearnedToMiscStatHandler::ProcessEvent(void* flag__p) {
    SKD_FN(14066d640);
    _A0x76ca921f__ordLearnedToMiscStatHandler* self /* src: GUESS (high) */ = (_A0x76ca921f__ordLearnedToMiscStatHandler*)this;
    Struct_14066d640_flag* flag /* src: GUESS (medium) */ = (Struct_14066d640_flag*)flag__p;
    MiscStatManager_Increment(&TESTrackedEvents_strWordsOfPowerLearned, 1);
    if (flag->isShoutComplete)
        MiscStatManager_Increment(&TESTrackedEvents_strShoutsLearned, 1);
    return BSEventNotifyControl::kContinue;
}
