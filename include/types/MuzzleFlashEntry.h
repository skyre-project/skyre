// name: MuzzleFlashEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406c8a80
// MuzzleFlashEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MuzzleFlashEntry {
    char unk00;                               // 00
    unsigned char _pad_1[0x1];
    char unk02;                               // 02
    unsigned char _pad_3[0x1];
    float timeRemaining;                      // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    uint32_t flags;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    char* flashNode;                    // 10  // src: GUESS (confidence: medium) (model node detached from its parent and released)
    char* unk18;                        // 18
    char* light;                        // 20  // src: GUESS (confidence: medium) (light removed from the scene and released)
    int64_t unk28;                            // 28  std::int64_t
};

static_assert(sizeof(MuzzleFlashEntry) == 0x30, "MuzzleFlashEntry layout");
static_assert(offsetof(MuzzleFlashEntry, unk00) == 0x00, "MuzzleFlashEntry layout");
static_assert(offsetof(MuzzleFlashEntry, unk02) == 0x02, "MuzzleFlashEntry layout");
static_assert(offsetof(MuzzleFlashEntry, timeRemaining) == 0x04, "MuzzleFlashEntry layout");
static_assert(offsetof(MuzzleFlashEntry, flags) == 0x08, "MuzzleFlashEntry layout");
static_assert(offsetof(MuzzleFlashEntry, unk28) == 0x28, "MuzzleFlashEntry layout");
