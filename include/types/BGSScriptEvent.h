// BGSScriptEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSScriptEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSKeyword;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSScriptEvent {
    SKD_METHOD void* Construct_1405303c0(BGSKeyword* apKeyword /* name src: FO4_PDB */, BGSLocation* apLocation /* name src: FO4_PDB */, TESObjectREFR* apRef1 /* name src: FO4_PDB */, TESObjectREFR* apRef2 /* name src: FO4_PDB */, int auiValue1 /* name src: FO4_PDB */, int auiValue2 /* name src: FO4_PDB */); // sub_1405303c0
    static SKD_METHOD long long CreateMembers();        // sub_140532500

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t keyword;                         // 00  // src: FO4_PDB (confidence: medium) (BGSScriptEvent::pKeyword)
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSScriptEvent::pLocation)
    int64_t refHandles;                      // 10  // src: GUESS (confidence: medium) (receives the handles of the two references, one in each half)
    int32_t value1;                          // 18  // src: GUESS (confidence: medium) (the constructor stores its first integer value argument here)
    int32_t value2;                          // 1C  // src: GUESS (confidence: medium) (the constructor stores its second integer value argument here)
};
static_assert(offsetof(BGSScriptEvent, value2) == 0x1C, "BGSScriptEvent layout");
