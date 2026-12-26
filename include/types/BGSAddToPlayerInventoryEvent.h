// BGSAddToPlayerInventoryEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSAddToPlayerInventoryEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSAddToPlayerInventoryEvent {
    SKD_METHOD void* Construct_1405305f0(TESObjectREFR* refA /* src: GUESS (low) */, long long valA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, long long valB /* src: GUESS (low) */, int flagsA /* src: GUESS (low) */); // sub_1405305f0
    static SKD_METHOD long long CreateMembers();        // sub_140531ed0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSAddToPlayerInventoryEvent::pLocation)
    int64_t itemBaseForm;                    // 10  // src: GUESS (confidence: medium) (the base object is passed for it when an item is picked up)
    int32_t acquireType;                     // 18  // src: GUESS (confidence: medium) (receives the picked up constant when an item is taken)
};
static_assert(offsetof(BGSAddToPlayerInventoryEvent, acquireType) == 0x18, "BGSAddToPlayerInventoryEvent layout");
