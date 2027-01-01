// BGSConstructCellBlocksMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSConstructCellBlocksMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSConstructFormsMap;
struct TESObjectCELL;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSConstructCellBlocksMap {
    SKD_METHOD long long AddCellForm(TESObjectCELL* ref /* src: GUESS (low) */, Actor* form /* src: GUESS (medium) */, int extraA /* src: GUESS (low) */, int extraB /* src: GUESS (low) */); // sub_1401f96b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char cellBlockMap[0x4];         // 08  // src: GUESS (confidence: medium) (hash map from the cell's group block key to its per-block entry)
    uint32_t cellBlockMapCapacity;           // 0C  // src: GUESS (confidence: medium) (masks the hashed block key to a bucket in AddCellForm)
    unsigned char _pad_10[0x8];
    void* cellBlockMapSentinel;              // 18  // src: GUESS (confidence: medium) (ends the collision chain walk of the block map in AddCellForm)
    unsigned char _pad_20[0x8];
    void* cellBlockMapEntries;               // 28  // src: GUESS (confidence: medium) (bucket array of the block map searched in AddCellForm)
    BGSConstructFormsMap* persistentFormsMap;  // 30  // src: GUESS (confidence: medium) (lazily made forms map that takes permanently persistent references)  // type src: FO4_PDB
    char separatesPersistentForms;           // 38  // src: GUESS (confidence: medium) (when set, persistent references go to their own map instead of the cell block)
};
static_assert(offsetof(BGSConstructCellBlocksMap, separatesPersistentForms) == 0x38, "BGSConstructCellBlocksMap layout");
