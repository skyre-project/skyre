// BGSDialogueEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSDialogueEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLocation;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSDialogueEvent {
    SKD_METHOD long long* Construct_140530450(BGSLocation* initial /* src: GUESS (low) */, TESObjectREFR* firstActorRef /* src: GUESS (medium) */, TESObjectREFR* secondActorRef /* src: GUESS (medium) */); // sub_140530450

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    int32_t actor1Handle;                    // 08  // src: FO4_PDB (confidence: medium) (BGSDialogueEvent::hActor1)
    int32_t actor2Handle;                    // 0C  // src: FO4_PDB (confidence: medium) (BGSDialogueEvent::hActor2)
};
static_assert(offsetof(BGSDialogueEvent, actor2Handle) == 0xC, "BGSDialogueEvent layout");
