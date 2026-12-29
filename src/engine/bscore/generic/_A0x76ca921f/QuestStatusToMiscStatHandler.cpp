// QuestStatusToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QuestStatusToMiscStatHandler.h
#include "types/QuestStatusToMiscStatHandler.h"
#include "types/_A0x76ca921f__QuestStatusToMiscStatHandler.h"
#include <stdint.h>
#include "skd.h"
#include "global_names.h"  // global names
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" int MiscStatManager_ModVal(void* self, int v);  // 14024a230
extern "C" char DAT_1431a5100[];
extern "C" char DAT_1431a5110[];
extern "C" char DAT_1431a5118[];
extern "C" char DAT_1431a5120[];
extern "C" char DAT_1431a5128[];
extern "C" char DAT_1431a5130[];
extern "C" char DAT_1431a5138[];
extern "C" char DAT_1431a5140[];
extern "C" char DAT_1431a5148[];
extern "C" long long DAT_1431a50f0;
namespace {
struct Tmp {
    long long v;
    ~Tmp() { BSFixedString_Release(&v); }
};
}

// sub_14066da40  name: QuestStatusToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<QuestStatus::Event>::ProcessEvent, slot 1 of vtable 141915898 by the exe's RTTI)
// Dispatch on object kind byte (+0xdf) to a per-kind table entry, then notify/flush based on req[2].
BSEventNotifyControl QuestStatusToMiscStatHandler::ProcessEvent(int* req /* src: GUESS (medium) */) {
    SKD_FN(14066da40);
    Tmp t;  // src: GUESS (low) scoped BSFixedString holder, released in destructor
    t.v = 0;
    char* table;  // src: GUESS (medium) per-kind table entry
    switch (*(unsigned char*)(*(char**)req + 0xdf)) {
    case 1:
        table = TESTrackedEvents_strMainQuestsCompleted;
        goto L11;
    case 2:
        table = TESTrackedEvents_strCollegeOfWinterholdQuestsCompleted;
        goto L11;
    case 3:
        table = TESTrackedEvents_strThievesGuildQuestsCompleted;
        goto L11;
    case 4:
        table = TESTrackedEvents_strDarkBrotherhoodQuestsCompleted;
        goto L11;
    case 5:
        table = TESTrackedEvents_strCompanionsQuestsCompleted;
        goto L11;
    case 7:
        table = TESTrackedEvents_strDaedricQuestsCompleted;
        goto L11;
    case 9:
        table = TESTrackedEvents_strCivilWarQuestsCompleted;
        goto L11;
    case 0xA:
        table = g_strDawnguardQuestsCompleted;
        goto L11;
    case 0xB:
        table = g_strDragonbornQuestsCompleted;
    L11:
        BSFixedString_assign_b11e0(&t.v, table);
        break;
    default:
        break;
    }
    if (*(unsigned char*)(*(char**)req + 0xdf) != 6) {
        int notifyMode = req[2];  // src: GUESS (medium) req[2] selects notify path
        if (notifyMode) {
            if (notifyMode == 2) {
                if ((unsigned int)BSFixedString_length(&t.v))
                    MiscStatManager_ModVal(&t.v, 0xFFFFFFFFu);
                MiscStatManager_ModVal(&TESTrackedEvents_strQuestsCompleted, 0xFFFFFFFFu);
            }
        } else {
            if ((unsigned int)BSFixedString_length(&t.v))
                MiscStatManager_Increment(&t.v, 0);
            MiscStatManager_Increment(&TESTrackedEvents_strQuestsCompleted, 1);
        }
    }
    return BSEventNotifyControl::kContinue;
}
