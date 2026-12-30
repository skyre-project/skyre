// Struct_140f213a0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NiCollisionTarget;

struct Struct_140f213a0 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x7];
    uint64_t root;                            // 08  std::uint64_t  // src: GUESS (confidence: medium) (root object written to the collision record)
    NiCollisionTarget* collisionTarget;       // 10  (retail code: NiCollisionTarget)  // src: GUESS (confidence: medium) (target whose collision data is tested)
    uint32_t maxDepth;                        // 18  std::uint32_t  // src: GUESS (confidence: medium) (passed on as the depth limit of the box test)
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140f213a0) == 0x20, "Struct_140f213a0 layout");
static_assert(offsetof(Struct_140f213a0, unk00) == 0x00, "Struct_140f213a0 layout");
static_assert(offsetof(Struct_140f213a0, root) == 0x08, "Struct_140f213a0 layout");
static_assert(offsetof(Struct_140f213a0, collisionTarget) == 0x10, "Struct_140f213a0 layout");
static_assert(offsetof(Struct_140f213a0, maxDepth) == 0x18, "Struct_140f213a0 layout");
static_assert(offsetof(Struct_140f213a0, unk1C) == 0x1C, "Struct_140f213a0 layout");
