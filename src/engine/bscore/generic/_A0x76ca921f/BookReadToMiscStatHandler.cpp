// BookReadToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BookReadToMiscStatHandler.h
#include "types/BookReadToMiscStatHandler.h"
#include "types/BooksRead__Event.h"
#include "types/_A0x76ca921f__BookReadToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431a5060;
extern "C" long long DAT_1431a5078;

// sub_14066d390  name: BookReadToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<BooksRead::Event>::ProcessEvent, slot 1 of vtable 141915730 by the exe's RTTI)
// sub_14066d390: conditional notify on two qword registry keys gated by a2 flags, returns 0
BSEventNotifyControl BookReadToMiscStatHandler::ProcessEvent(BooksRead__Event* state /* src: GUESS (medium) */) {
    SKD_FN(14066d390);
    _A0x76ca921f__BookReadToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__BookReadToMiscStatHandler*)this;
    // Notify key 1 when the record's flag byte at +8 is set, otherwise key 2; skipped when the qword at +0 is zero.
    if (*(long long*)state) {
        if (((char*)state)[8]) {
            MiscStatManager_Increment(&TESTrackedEvents_strSkillBooksRead, 1);
            return BSEventNotifyControl::kContinue;
        }
        MiscStatManager_Increment(&TESTrackedEvents_strBooksRead, 0);
    }
    return BSEventNotifyControl::kContinue;
}
