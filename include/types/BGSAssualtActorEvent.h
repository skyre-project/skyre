// BGSAssualtActorEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSAssualtActorEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSAssualtActorEvent {
    // known in part: the members the code of this repository uses
    unsigned int victimHandle;          // 00  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned int attackerHandle;        // 04  // src: GUESS (confidence: low) (the name its methods used for it)
    BGSLocation* location;                    // 08  src: FO4_PDB (confidence: medium) BGSAssualtActorEvent::pLocation
    unsigned char isCrime;              // 10  // src: GUESS (confidence: low) (the name its methods used for it)
    SKD_METHOD long long* Construct_14052fd80(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, BGSLocation* value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_14052fd80
    static SKD_METHOD void* CreateMembers(void* outArg__p, void* recordArg__p, char* name /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */); // sub_14052fe10
};
