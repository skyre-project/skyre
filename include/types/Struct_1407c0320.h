// Struct_1407c0320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407c0320 {
    uint32_t actorHandle;                     // 00  std::uint32_t  // src: GUESS (confidence: medium) (handle of the watched threatening actor, next to its target handle)
    uint32_t targetHandle;                    // 04  std::uint32_t  // src: FO4_PDB (confidence: medium) SpectatorThreatInfo::hTarget (old: unk04)
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    uint64_t lastValidTick;                   // 10  std::uint64_t  // src: GUESS (confidence: medium) (tick count of the last update with an existing actor)
    float unk18;                              // 18
    int32_t unk1C;                            // 1C  std::int32_t
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    int32_t unk2C;                            // 2C  std::int32_t
    int32_t unk30;                            // 30  std::int32_t
    char unk34;                               // 34
    char unk35;                               // 35
    unsigned char _pad_36[0x2];
};

static_assert(sizeof(Struct_1407c0320) == 0x38, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, actorHandle) == 0x00, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, targetHandle) == 0x04, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk08) == 0x08, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, lastValidTick) == 0x10, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk18) == 0x18, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk1C) == 0x1C, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk20) == 0x20, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk24) == 0x24, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk28) == 0x28, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk2C) == 0x2C, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk30) == 0x30, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk34) == 0x34, "Struct_1407c0320 layout");
static_assert(offsetof(Struct_1407c0320, unk35) == 0x35, "Struct_1407c0320 layout");
