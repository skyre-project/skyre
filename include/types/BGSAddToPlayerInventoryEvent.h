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
    uint32_t ownerRefHandle;                 // 00  // src: FO4_PDB (confidence: high) BGSAddToPlayerInventoryEvent::hOwnerRef (first handle written by the constructor in both games)
    uint32_t containerRefHandle;             // 04  // src: FO4_PDB (confidence: high) BGSAddToPlayerInventoryEvent::hContainerRef (second handle written by the constructor)
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSAddToPlayerInventoryEvent::pLocation)
    int64_t itemBase;                        // 10  // src: FO4_PDB (confidence: high) BGSAddToPlayerInventoryEvent::pItemBase (receives the base object in the constructor)
    int32_t aquiretype;                      // 18  // src: FO4_PDB (confidence: high) BGSAddToPlayerInventoryEvent::eAquiretype (receives the acquire type in the constructor)
};
static_assert(offsetof(BGSAddToPlayerInventoryEvent, aquiretype) == 0x18, "BGSAddToPlayerInventoryEvent layout");
