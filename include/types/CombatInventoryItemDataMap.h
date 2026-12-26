// CombatInventoryItemDataMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryItemDataMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectWEAP;  // classhdr: method type
struct CombatInventoryItemDataMap {
    SKD_METHOD bool GetCount(TESObjectWEAP* target /* src: GUESS (medium) */); // sub_1408247e0
    SKD_METHOD unsigned GetCount_14082bca0(unsigned long long key /* src: GUESS (medium) */); // sub_14082bca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    uint32_t countMapCapacity;               // 0C  // src: GUESS (confidence: medium) (key CRC is masked with this minus one to pick a bucket)
    unsigned char _pad_10[0x8];
    void* countMapSentinel;                  // 18  // src: GUESS (confidence: medium) (bucket chain walk stops when it reaches this pointer)
    unsigned char _pad_20[0x8];
    void* countMapEntries;                   // 28  // src: GUESS (confidence: medium) (bucket array of the key to count table read by GetCount)
    unsigned char _pad_30[0x148];
    void* items;                             // 178  // src: GUESS (confidence: medium) (entries whose object form is compared with the given weapon)
    unsigned char _pad_180[0x8];
    uint32_t itemCount;                      // 188  // src: GUESS (confidence: medium) (loop bound over the entry array searched for the weapon)
};
static_assert(offsetof(CombatInventoryItemDataMap, itemCount) == 0x188, "CombatInventoryItemDataMap layout");
