// SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/script/SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts {
    SKD_METHOD void ResumeAllScripts(TESForm* quest /* src: GUESS (medium) */, bool checkStage /* src: GUESS (medium) */, bool forceResume /* src: GUESS (medium) */); // sub_1409c83f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;                       // 18  src: GUESS (low)
};
static_assert(offsetof(SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts, count) == 0x18, "SkyrimScript__QuestMgrInternal__WaitingOnQuestStartScripts layout");
