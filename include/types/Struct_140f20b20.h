// Struct_140f20b20 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f20b20 {
    uint8_t hasCollision;                     // 00  std::uint8_t  // src: GUESS (confidence: medium) (set to one when the test finds a hit)
    unsigned char _pad_1[0x7];
    uint64_t unk08;                           // 08  std::uint64_t
    void* collisionTarget;                    // 10  // src: GUESS (confidence: medium) (target whose collision data is tested)
    uint32_t maxDepth;                        // 18  std::uint32_t  // src: GUESS (confidence: medium) (passed on as the depth limit of the box test)
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140f20b20) == 0x20, "Struct_140f20b20 layout");
static_assert(offsetof(Struct_140f20b20, hasCollision) == 0x00, "Struct_140f20b20 layout");
static_assert(offsetof(Struct_140f20b20, unk08) == 0x08, "Struct_140f20b20 layout");
static_assert(offsetof(Struct_140f20b20, collisionTarget) == 0x10, "Struct_140f20b20 layout");
static_assert(offsetof(Struct_140f20b20, maxDepth) == 0x18, "Struct_140f20b20 layout");
static_assert(offsetof(Struct_140f20b20, unk1C) == 0x1C, "Struct_140f20b20 layout");
