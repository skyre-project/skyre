// BGSCraftItemEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSCraftItemEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSCraftItemEvent {
    SKD_METHOD void* Construct_140530710(TESObjectREFR* ref /* src: GUESS (medium) */, long long second /* src: GUESS (low) */, long long third /* src: GUESS (low) */); // sub_140530710

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t benchHandle;                     // 00  // src: FO4_PDB (confidence: medium) (BGSCraftItemEvent::hBench)
    unsigned char _pad_4[0x4];
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSCraftItemEvent::pLocation)
    int64_t createdItemBase;                 // 10  // src: FO4_PDB (confidence: medium) (BGSCraftItemEvent::pCreatedItemBase)
};
static_assert(offsetof(BGSCraftItemEvent, createdItemBase) == 0x10, "BGSCraftItemEvent layout");
