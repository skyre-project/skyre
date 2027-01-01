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
    static __declspec(noinline) long long CreateMembers();        // sub_140532500

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t keyword;                         // 00  // src: FO4_PDB (confidence: medium) (BGSScriptEvent::pKeyword)
    int64_t location;                        // 08  // src: FO4_PDB (confidence: medium) (BGSScriptEvent::pLocation)
    uint32_t ref1Handle;                     // 10  // src: FO4_PDB (confidence: high) BGSScriptEvent::hRef1 (zeroed, then the first reference handle written here in the constructor)
    uint32_t ref2Handle;                     // 14  // src: FO4_PDB (confidence: high) BGSScriptEvent::hRef2 (second handle written by the constructor)
    int32_t value1;                          // 18  // src: FO4_PDB (confidence: high) BGSScriptEvent::uiValue1 (set from the first value argument in the constructor in both games)
    int32_t value2;                          // 1C  // src: FO4_PDB (confidence: high) BGSScriptEvent::uiValue2 (set from the second value argument in the constructor in both games)
};
static_assert(offsetof(BGSScriptEvent, value2) == 0x1C, "BGSScriptEvent layout");
