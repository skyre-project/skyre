// BGSDecalGroup -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BGSDecalGroup.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSDecalGroup {
    SKD_METHOD void RemoveAllDecals();                  // sub_1402015f0
    SKD_METHOD void SaveDecalGroup(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_140201670
    SKD_METHOD void FlushPendingDecals();               // sub_140201a10
    SKD_METHOD void Load(BGSLoadFormBuffer* buffer /* src: GUESS (high) */); // sub_140201780

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t usesGlobalLookup;                // 00  // src: GUESS (confidence: medium) (passed to RemoveDecal to choose the global entry lookup for its ids)
    unsigned char _pad_1[0x7];
    void* decalIDs;                          // 08  // src: GUESS (confidence: medium) (each entry is passed to RemoveDecal and looked up when saving)
    unsigned char _pad_10[0x8];
    uint32_t decalIDCount;                   // 18  // src: GUESS (confidence: high) (loop bound over the ID array; cleared when the array is freed)
};
static_assert(offsetof(BGSDecalGroup, decalIDCount) == 0x18, "BGSDecalGroup layout");
