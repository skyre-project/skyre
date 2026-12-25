// QuestStatus -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/QuestStatus.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESQuest;  // classhdr: method type
struct QuestStatus {
    static SKD_METHOD void NotifyOfQuestStatus(TESQuest* self /* src: GUESS (medium) */, int eventId /* src: GUESS (low) */); // sub_1403cdf10
    static SKD_METHOD char* GetEventSource();           // sub_1403dfec0
    SKD_METHOD long long RegisterEventSource();         // sub_1403cdeb0
    SKD_METHOD long long UnregisterEventListener();     // sub_1403cdee0
};
