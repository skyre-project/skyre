// SubtitleManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/interface/menus/SubtitleManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct DialogueSoundQueueNode;  // classhdr: method type
struct SubtitleManager {
    SKD_METHOD __int64 HideSubtitle(Actor* actor /* src: GUESS (medium) */); // sub_140984080
    SKD_METHOD unsigned int KillSubtitles();            // sub_140984290
    SKD_METHOD unsigned int UpdateSubtitles();          // sub_1409843b0
    SKD_METHOD bool DisplayNextSubtitle();              // sub_140984530
    SKD_METHOD void ApplyDistanceCheck();               // sub_1409847c0
    SKD_METHOD void ShowSubtitle(Actor* ref /* src: GUESS (medium) referenced actor */, const DialogueSoundQueueNode* name /* src: GUESS (medium) record name */, bool flag /* src: GUESS (medium) record flag */); // sub_140983e80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* subtitlePriorityArray;             // 08  // src: FO4_PDB (confidence: high) SubtitleManager::SubtitlePriorityArray (array freed entry by entry and deallocated in KillSubtitles)
    unsigned char _pad_10[0x8];
    uint32_t subtitlePriorityArraySize;      // 18  // src: FO4_PDB (confidence: high) SubtitleManager::SubtitlePriorityArray.iSize (loop bound, reset to 0 after deallocation in KillSubtitles)
    unsigned char _pad_1C[0x4];
    uint32_t lock;                           // 20  // src: GUESS (confidence: high) (spin lock taken while the entry array is freed)
    unsigned char _pad_24[0x4];
    uint32_t currentSpeakerHandle;           // 28  // src: FO4_PDB (confidence: medium) (SubtitleManager::hCurrentSpeaker)
};
static_assert(offsetof(SubtitleManager, currentSpeakerHandle) == 0x28, "SubtitleManager layout");
