// name: ShkbGraphVariableStore  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bd0660
// ShkbGraphVariableStore -- a plain struct, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 16 functions, 20 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ShkbGraphVariableStore {
    unsigned char _pad_0[0x40];
    void* animationSlots;                     // 40  // src: GUESS (confidence: medium) (array of 32-byte entries indexed by the slot in SetAnimationForSlot)
    unsigned char _pad_48[0x8];
    uint32_t animationSlotCount;              // 50  std::uint32_t  // src: GUESS (confidence: medium) (bounds check for the slot index in SetAnimationForSlot)
    unsigned char _pad_54[0xC];
    void* unk60;                              // 60
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x10];
    uint32_t entryCount;                      // 7C  std::uint32_t  // src: GUESS (confidence: medium) +0x7C (old: unk7C)
    unsigned char _pad_80[0x8];
    void* entries;                            // 88  // src: GUESS (confidence: medium) +0x88 (old: unk88)
    unsigned char _pad_90[0x8];
    void* valueArray;                         // 98  // src: GUESS (confidence: medium) +0x98 (old: unk98)
    uint8_t eventIdMap[144];                  // A0  std::uint8_t [0x90]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (map handed to the event find functor when a clip is first used)
    void* extraAnimationUseCounts;            // 130  // src: GUESS (confidence: medium) (byte per animation past the slot count, raised and lowered per use)
    unsigned char _pad_138[0x8];
    uint32_t extraAnimationCount;             // 140  std::uint32_t  // src: GUESS (confidence: medium) (bound for the binding index past the slot count)
    unsigned char _pad_144[0x2C];
    void* unk170;                             // 170
    void* unk178;                             // 178
};

static_assert(sizeof(ShkbGraphVariableStore) == 0x180, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, animationSlots) == 0x40, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, animationSlotCount) == 0x50, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, unk60) == 0x60, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, unk68) == 0x68, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, entryCount) == 0x7C, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, entries) == 0x88, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, valueArray) == 0x98, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, eventIdMap) == 0xA0, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, extraAnimationUseCounts) == 0x130, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, extraAnimationCount) == 0x140, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, unk170) == 0x170, "ShkbGraphVariableStore layout");
static_assert(offsetof(ShkbGraphVariableStore, unk178) == 0x178, "ShkbGraphVariableStore layout");
