// name: BGSSaveLoadManagerEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140623da0
// BGSSaveLoadManagerEntry -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSSaveLoadManagerEntry {
    unsigned char _pad_0[0x8];
    int32_t saveIndex;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t flags;                           // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    unsigned char _pad_10[0xC];
    uint32_t fileSize;                        // 1C  std::uint32_t  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    uint32_t saveTime;                        // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    void* saveFileHandle;                     // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_30[0x8];
    void* buffer;                             // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
};

static_assert(sizeof(BGSSaveLoadManagerEntry) == 0x40, "BGSSaveLoadManagerEntry layout");
static_assert(offsetof(BGSSaveLoadManagerEntry, saveIndex) == 0x08, "BGSSaveLoadManagerEntry layout");
static_assert(offsetof(BGSSaveLoadManagerEntry, flags) == 0x0C, "BGSSaveLoadManagerEntry layout");
static_assert(offsetof(BGSSaveLoadManagerEntry, fileSize) == 0x1C, "BGSSaveLoadManagerEntry layout");
static_assert(offsetof(BGSSaveLoadManagerEntry, saveTime) == 0x20, "BGSSaveLoadManagerEntry layout");
static_assert(offsetof(BGSSaveLoadManagerEntry, saveFileHandle) == 0x28, "BGSSaveLoadManagerEntry layout");
static_assert(offsetof(BGSSaveLoadManagerEntry, buffer) == 0x38, "BGSSaveLoadManagerEntry layout");
