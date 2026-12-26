// BGSTrespassEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/BGSTrespassEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSTrespassEvent {
    SKD_METHOD unsigned long long* Construct_140530cd0(TESObjectREFR* ref1 /* src: GUESS (medium) */, TESObjectREFR* ref2 /* src: GUESS (medium) */, BGSLocation* value /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */); // sub_140530cd0
    static SKD_METHOD __int64 CreateMembers(long long returnValue /* src: GUESS (low) */, void* victimData__p, void* trespasserData__p, char flag /* src: GUESS (low) */); // sub_140531ca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t victimHandle;                   // 00  // src: FO4_PDB (confidence: medium) (BGSTrespassEvent::hVictim)
    uint32_t trespasserHandle;               // 04  // src: FO4_PDB (confidence: high) BGSTrespassEvent::hTrespasser (second handle set from the trespasser in the constructor in both games)
    unsigned char _pad_8[0x8];
    uint8_t crime;                           // 10  // src: FO4_PDB (confidence: high) BGSTrespassEvent::bCrime (set from the crime flag argument in the constructor in both games)
};
static_assert(offsetof(BGSTrespassEvent, crime) == 0x10, "BGSTrespassEvent layout");
