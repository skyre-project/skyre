// BGSPayFine -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSPayFine.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSPayFine {
    SKD_METHOD long long Construct_140530b80(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */, int slot /* src: GUESS (low) */); // sub_140530b80
    static SKD_METHOD void* CreateMembers(void* outResult__p, void* eventData__p, void* eventName /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140531600

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t criminalHandle;                 // 00  // src: FO4_PDB (confidence: high) BGSPayFine::hCriminal (first handle written by the constructor in both games)
    uint32_t guardHandle;                    // 04  // src: FO4_PDB (confidence: high) BGSPayFine::hGuard (second handle written by the constructor)
    int64_t crimeGroup;                      // 08  // src: FO4_PDB (confidence: medium) (BGSPayFine::pCrimeGroup)
    int32_t crimeGoldPaid;                   // 10  // src: FO4_PDB (confidence: high) BGSPayFine::iCrimeGoldPaid (gold argument stored after the crime faction in the constructor)
};
static_assert(offsetof(BGSPayFine, crimeGoldPaid) == 0x10, "BGSPayFine layout");
