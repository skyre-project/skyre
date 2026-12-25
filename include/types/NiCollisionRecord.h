// name: NiCollisionRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f22820
// NiCollisionRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct CollisionBvhNode;

struct NiCollisionRecord {
    unsigned char _pad_0[0x40];
    CollisionBvhNode* bvhRoot;                // 40  // src: GUESS (confidence: medium) (collision bounding volume node tested in the OBB against ABV traversal)
    unsigned char _pad_48[0x34];
    uint8_t unk7C[16];                        // 7C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk8C[16];                        // 8C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk9C;                            // 9C  std::int32_t
};

static_assert(sizeof(NiCollisionRecord) == 0xA0, "NiCollisionRecord layout");
static_assert(offsetof(NiCollisionRecord, bvhRoot) == 0x40, "NiCollisionRecord layout");
static_assert(offsetof(NiCollisionRecord, unk7C) == 0x7C, "NiCollisionRecord layout");
static_assert(offsetof(NiCollisionRecord, unk8C) == 0x8C, "NiCollisionRecord layout");
static_assert(offsetof(NiCollisionRecord, unk9C) == 0x9C, "NiCollisionRecord layout");
