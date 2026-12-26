// BGSJailEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSJailEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSJailEvent {
    SKD_METHOD char* Construct_140530c20(TESObjectREFR* refr /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, long long valueLo /* src: GUESS (low) */, long long valueHi /* src: GUESS (low) */); // sub_140530c20
    static SKD_METHOD long long CreateMembers(long long ret /* src: GUESS (low) */, void* recordData__p, char* tagName /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1405313c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t guardHandle;                     // 00  // src: FO4_PDB (confidence: medium) (BGSJailEvent::hGuard)
    unsigned char _pad_4[0x4];
    int64_t crimeGroup;                      // 08  // src: FO4_PDB (confidence: medium) (BGSJailEvent::pCrimeGroup)
    int64_t location;                        // 10  // src: FO4_PDB (confidence: high) BGSJailEvent::pLocation (same run of guard, crime group, location and gold)
    int32_t crimeGold;                       // 18  // src: FO4_PDB (confidence: medium) (BGSJailEvent::iCrimeGold)
};
static_assert(offsetof(BGSJailEvent, crimeGold) == 0x18, "BGSJailEvent layout");
