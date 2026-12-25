// name: CollisionPairContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f21690
// CollisionPairContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CollisionPairContext {
    unsigned char _pad_0[0x24];
    uint32_t unk24;                           // 24  std::uint32_t  // src: SHAPE (gap member: 6 accesses in 4 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t unk34;                            // 34  std::int32_t
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    unsigned char _pad_48[0x18];
    int64_t unk60;                            // 60  std::int64_t
    unsigned char _pad_68[0xC];
    uint16_t unk74;                           // 74  std::uint16_t
    unsigned char _pad_76[0x2];
};

static_assert(sizeof(CollisionPairContext) == 0x78, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk24) == 0x24, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk30) == 0x30, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk34) == 0x34, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk38) == 0x38, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk40) == 0x40, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk60) == 0x60, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk74) == 0x74, "CollisionPairContext layout");
