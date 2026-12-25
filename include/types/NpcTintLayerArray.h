// name: NpcTintLayerArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403c1570
// NpcTintLayerArray -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1403c8ac0;

struct NpcTintLayerArray {
    Struct_1403c8ac0* data;                   // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(NpcTintLayerArray) == 0x18, "NpcTintLayerArray layout");
static_assert(offsetof(NpcTintLayerArray, data) == 0x00, "NpcTintLayerArray layout");
static_assert(offsetof(NpcTintLayerArray, count) == 0x10, "NpcTintLayerArray layout");
