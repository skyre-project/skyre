// BGSNewVoicePowerEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSNewVoicePowerEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct TESShout;  // classhdr: method type
struct BGSNewVoicePowerEvent {
    SKD_METHOD void* Construct_140530880(TESObjectREFR* voiceSource /* src: GUESS (medium) */, TESShout* payload /* src: GUESS (low) */); // sub_140530880

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t actorHandle;                     // 00  // src: FO4_PDB (confidence: medium) (BGSNewVoicePowerEvent::hActor)
    unsigned char _pad_4[0x4];
    void* voicePower;                        // 08  // src: FO4_PDB (confidence: medium) (BGSNewVoicePowerEvent::pVoicePower)
};
static_assert(offsetof(BGSNewVoicePowerEvent, voicePower) == 0x8, "BGSNewVoicePowerEvent layout");
