// name: NiCollisionContactRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f22a20
// NiCollisionContactRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiCollisionContactRecord {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    uint8_t unk20[4];                         // 20  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 6 sites in 5 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk24[12];                        // 24  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 6 sites in 5 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    float unk44;                              // 44
    int64_t unk48;                            // 48  std::int64_t
    int64_t unk50;                            // 50  std::int64_t
};

static_assert(sizeof(NiCollisionContactRecord) == 0x58, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk00) == 0x00, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk08) == 0x08, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk10) == 0x10, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk18) == 0x18, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk20) == 0x20, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk24) == 0x24, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk30) == 0x30, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk34) == 0x34, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk38) == 0x38, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk3C) == 0x3C, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk40) == 0x40, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk44) == 0x44, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk48) == 0x48, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk50) == 0x50, "NiCollisionContactRecord layout");
