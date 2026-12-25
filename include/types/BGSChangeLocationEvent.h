// BGSChangeLocationEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSChangeLocationEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSChangeLocationEvent {
    SKD_METHOD void* Construct_140530350(TESObjectREFR* refr /* src: GUESS (medium) */, BGSLocation* data0 /* src: GUESS (low) */, BGSLocation* data1 /* src: GUESS (low) */); // sub_140530350

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t actorHandle;                    // 00  // src: FO4_PDB (confidence: medium) (BGSChangeLocationEvent::hActor)
    unsigned char _pad_4[0x4];
    int64_t oldLocation;                     // 08  // src: FO4_PDB (confidence: medium) (BGSChangeLocationEvent::pOldLocation)
    int64_t newLocation;                     // 10  // src: FO4_PDB (confidence: medium) (BGSChangeLocationEvent::pNewLocation)
};
static_assert(offsetof(BGSChangeLocationEvent, newLocation) == 0x10, "BGSChangeLocationEvent layout");
