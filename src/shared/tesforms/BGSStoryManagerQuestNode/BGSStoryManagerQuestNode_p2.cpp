// BGSStoryManagerQuestNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerQuestNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSStoryManagerQuestNode.cpp.
#include "types/BGSStoryTeller.h"
#include "types/BGSStoryManagerQuestNode.h"
#include "types/TESForm.h"
#include "types/BGSStoryManager.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140645ef0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140538d70_v7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140538d70_v7 {
    unsigned char _pad_0[0x20];
    int lastVisitorID;  // 20  src: GUESS (low) (field of TESQuest)
};
}

namespace {
// Struct_140538e50_quest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140538e50_quest {
    unsigned char _pad_0[0xDD];
    unsigned char questFlags;  // DD  src: GUESS (medium)
};
static_assert(sizeof(Struct_140538e50_quest) == 0xDE, "Struct_140538e50_quest layout");
}
extern "C" BGSStoryTeller* DAT_1421a36e8;
namespace {
// linear search: true if value is found in the list at table+dataOff, with count at table+cntOff
inline bool listHas(char* dataOff, char* cntOff,
                    unsigned long long value /* src: GUESS (medium) */) {
    unsigned entryCount = *(unsigned*)(cntOff);  // src: GUESS (medium)
    unsigned matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    for (unsigned i = 0; i < entryCount && matchIdx == 0xFFFFFFFFu; ++i) {
        matchIdx = i;
        if (((unsigned long long*)(*(char**)(dataOff)))[i] != value)
            matchIdx = 0xFFFFFFFFu;
    }
    return matchIdx != 0xFFFFFFFFu;
}
}
extern "C" float Calendar_GetDaysPassedExact(Struct_140645ef0* self);  // 140646020
extern "C" void* DAT_1421a05d0;
extern "C" void* DAT_1421a3700;
extern "C" float DAT_14186a100;

// sub_140538c40  name: BGSStoryManagerQuestNode::GetQuestsStarted  // src: FO4_PDB (BGSStoryManagerQuestNode::GetQuestsStarted, obj order: same position between paired neighbours, sim 0.92)
// sub_140538c40: counts the entries of the pointer array at a1+0x48 (count a1+0x58) that appear in any of three
// pointer lists (+0x58/+0x68, +0x40/+0x50, +0x70/+0x80) of the object held in the global at 0x1421a36e8.
unsigned BGSStoryManagerQuestNode::GetQuestsStarted() {
    SKD_FN(140538c40);
    unsigned matchCount = 0;  // src: GUESS (medium)
    unsigned questCount = this->quests.size;  // src: GUESS (medium)
    if (questCount) {
        unsigned long long* questSlot = (unsigned long long*)this->quests.data;  // src: GUESS (medium)
        for (u64 remaining = questCount; remaining; --remaining, ++questSlot) {  // src: GUESS (medium)
            u64 questPtr = *questSlot;  // src: GUESS (medium)
            BGSStoryTeller* table = BGSStoryTeller_pInstance;  // src: GUESS (medium)
            if (listHas((char*)&table->infoClearQuests.data, (char*)&table->infoClearQuests.size, questPtr) || listHas((char*)&table->queuedStopQuests.data, (char*)&table->queuedStopQuests.size, questPtr) ||
                listHas((char*)&table->helloTopicQuests.data, (char*)&table->helloTopicQuests.size, questPtr))
                ++matchCount;
        }
    }
    return matchCount;  // src: GUESS (low)
}

// sub_140538d70  name: BGSStoryManagerQuestNode::ResetRunStateForAllChildren  // src: FO4_PDB (BGSStoryManagerQuestNode::ResetRunStateForAllChildren, obj order: same position between paired neighbours, sim 0.88)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140538d70: count-and-clear pass over the float/pointer arrays at this+0xC8 / this+0x48; returns number of cleared entries.
unsigned int BGSStoryManagerQuestNode::ResetRunStateForAllChildren(int resetStamp /* src: GUESS (medium) */) {
    SKD_FN(140538d70);
    BGSStoryManagerQuestNode* questNode = this;
    unsigned int questCount = questNode->quests.size;
    unsigned int cnt = 0;
    if (questCount) {
        unsigned int n = questCount;
        size_t questOffset = 0;
        size_t timeOffset = 0;
        do {
            if (*(float*)((char*)questNode->childrenLastRun.data + timeOffset) > 0.0f) {
                float r = questNode->GetPerQuestHoursUntilReset((TESQuest*)*(void**)((char*)questNode->quests.data + questOffset));
                if (r == 0.0f) {
                    ++cnt;
                    ((Struct_140538d70_v7*)(*(char**)((char*)questNode->quests.data + questOffset)))->lastVisitorID = resetStamp - 1;
                    *(unsigned int*)((char*)questNode->childrenLastRun.data + timeOffset) = 0;
                    questNode->AddChange(0x80000000u);
                }
            }
            questOffset += 8;
            timeOffset += 4;
            --n;
        } while (n);
    }
    return cnt;
}

// sub_140538e50  name: BGSStoryManagerQuestNode::ShouldRunQuest  // src: LE_MAP (?ShouldRunQuest@BGSStoryManagerQuestNode@@QBE_NII_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140538e50: per-slot check (match id / callee tests, float thresholds, dispatch to sub_1405346c0), returns flag.
bool BGSStoryManagerQuestNode::ShouldRunQuest(int matchId /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(140538e50);
    unsigned char keep = 1;  // src: GUESS (medium)
    char* questData = (char*)this->quests.data;  // src: GUESS (medium)
    TESQuest* quest = (TESQuest*)((char**)questData)[(size_t)slot];  // src: GUESS (medium)
    if (quest->lastVisitorID == matchId) {
        keep = 0;
    } else if (BGSStoryTeller_pInstance->IsQuestQueued(quest)) {  // BGSStoryTeller::IsQuestQueued
        keep = 0;
    } else {
        float scaledHours = this->GetPerQuestHoursUntilReset(quest) * kFloat_0p04166667;  // src: GUESS (medium)
        if (scaledHours <= 0.0f) {
            if ((((Struct_140538e50_quest*)quest)->questFlags & 1) &&
                ((float*)this->childrenLastRun.data)[(size_t)slot] > 0.0f) {
                keep = 0;
                ((BGSStoryManager*)BGSStoryEventManager_pInstance)->AddLogEntry(7, nullptr, quest, (long long)this, 0, 0.0f, 0.0f);  // BGSStoryManager::AddLogEntry
            }
        } else {
            float lastRun = ((float*)this->childrenLastRun.data)[(size_t)slot];  // src: GUESS (medium)
            if (lastRun != 0.0f) {
                Struct_140645ef0* timer = (Struct_140645ef0*)Calendar_pInstance;  // src: GUESS (low)
                float resetTime = this->GetPerQuestHoursUntilReset(quest) * kFloat_0p04166667;  // src: GUESS (low)
                float now = Calendar_GetDaysPassedExact(timer);  // src: GUESS (low)
                if (now - lastRun < resetTime) {
                    Struct_140645ef0* timer2 = (Struct_140645ef0*)Calendar_pInstance;  // src: GUESS (low)
                    BGSStoryManager* dispatcher = (BGSStoryManager*)BGSStoryEventManager_pInstance;  // src: GUESS (low)
                    keep = 0;
                    float rawHours = this->GetPerQuestHoursUntilReset(quest);  // src: GUESS (low)
                    float nowLater = Calendar_GetDaysPassedExact(timer2);  // src: GUESS (low)
                    dispatcher->AddLogEntry(6, nullptr, quest, (long long)this, 0, nowLater - lastRun, rawHours);  // BGSStoryManager::AddLogEntry
                }
            }
        }
    }
    if ((*(unsigned char*)&this->flags.questFags & 1) == 0)
        return keep;  // src: GUESS (low)
    if (!(((float*)this->childrenLastRun.data)[(size_t)slot] <= 0.0f))
        return 0;
    return keep;  // src: GUESS (low)
}
