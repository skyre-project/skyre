// BGSInfectionEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSInfectionEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct BGSInfectionEvent {
    SKD_METHOD void* Construct_140530810(TESObjectREFR* refr /* src: GUESS (high) */, MagicItem* userData /* src: GUESS (low) */); // sub_140530810

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t transmittingActorHandle;        // 00  // src: FO4_PDB (confidence: medium) (BGSInfectionEvent::hTransmittingActor)
    unsigned char _pad_4[0x4];
    void* infection;                         // 08  // src: FO4_PDB (confidence: medium) (BGSInfectionEvent::pInfection)
};
static_assert(offsetof(BGSInfectionEvent, infection) == 0x8, "BGSInfectionEvent layout");
