// Struct_14051abc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct QueuedTerrainDowngradeLink;

struct Struct_14051abc0 {
    unsigned char _pad_0[0x8];
    QueuedTerrainDowngradeLink* unk08;        // 08  (retail code: QueuedTerrainDowngradeLink)
    unsigned char _pad_10[0x20];
    void* unk30;                              // 30  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_38[0x8];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    uint16_t unk48;                           // 48  std::uint16_t
    uint16_t unk4A;                           // 4A  std::uint16_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_14051abc0) == 0x50, "Struct_14051abc0 layout");
static_assert(offsetof(Struct_14051abc0, unk08) == 0x08, "Struct_14051abc0 layout");
static_assert(offsetof(Struct_14051abc0, unk30) == 0x30, "Struct_14051abc0 layout");
static_assert(offsetof(Struct_14051abc0, unk40) == 0x40, "Struct_14051abc0 layout");
static_assert(offsetof(Struct_14051abc0, unk48) == 0x48, "Struct_14051abc0 layout");
static_assert(offsetof(Struct_14051abc0, unk4A) == 0x4A, "Struct_14051abc0 layout");
