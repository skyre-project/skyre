// BGSArrestEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSArrestEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSArrestEvent {
    SKD_METHOD long long* Construct_140530e10(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, long long qword /* src: GUESS (low) */, unsigned dword /* src: GUESS (low) */); // sub_140530e10
    static SKD_METHOD long long CreateMembers(long long result /* src: GUESS (low) */, void* ctx__p, char* name /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */); // sub_140530f60

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t arrestingGuardHandle;           // 00  // src: FO4_PDB (confidence: medium) (BGSArrestEvent::hArrestingGuard)
    uint32_t criminalHandle;                 // 04  // src: FO4_PDB (confidence: high) BGSArrestEvent::hCriminal (second handle set by the constructor in both games)
    unsigned char _pad_8[0x8];
    uint32_t crimeType;                      // 10  // src: FO4_PDB (confidence: high) BGSArrestEvent::iCrimeType (constructor stores the integer argument beside the location in both games)
};
static_assert(offsetof(BGSArrestEvent, crimeType) == 0x10, "BGSArrestEvent layout");
