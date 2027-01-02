// BGSDecalGroup -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BGSDecalGroup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSDecalGroup {
    SKD_METHOD void RemoveAllDecals();                  // sub_1402015f0
    SKD_METHOD void SaveDecalGroup(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_140201670
    SKD_METHOD void FlushPendingDecals();               // sub_140201a10
    __declspec(noinline) void Load(BGSLoadFormBuffer* buffer /* src: GUESS (high) */); // sub_140201780

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t permanentGroup;                  // 00  // src: FO4_PDB (confidence: high) BGSDecalGroup::bPermanentGroup (passed to the decal removal for each id in RemoveAllDecals)
    unsigned char _pad_1[0x7];
    clib::BSTArray<void> decalGroups;         // 08  BSTArray  // src: FO4_PDB (confidence: high) BGSDecalGroup::kDecalGroupA (id array walked and freed in RemoveAllDecals) // size: src: FO4_PDB (confidence: high) BGSDecalGroup::kDecalGroupA.iSize (loop bound over the ids, cleared when the array is freed)
    clib::BSTArray<void> pendingDecals;       // 20  src: FO4_PDB (confidence: medium) BGSDecalGroup::PendingDecalsA
};
static_assert(sizeof(BGSDecalGroup) == 0x38, "BGSDecalGroup layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(BGSDecalGroup, decalGroups.size) == 0x18, "BGSDecalGroup layout");
