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
    int64_t rootA;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (its collision callback is used when the first object has none)
    int64_t rootB;                            // 08  std::int64_t  // src: GUESS (confidence: medium) (fallback callback owner for the second object)
    int64_t objectA;                          // 10  std::int64_t  // src: GUESS (confidence: medium) (first colliding object, its collision data callback is called)
    int64_t objectB;                          // 18  std::int64_t  // src: GUESS (confidence: medium) (second colliding object, swapped with the first for its callback)
    uint8_t collisionTime[4];                 // 20  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 6 sites in 5 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (time out parameter of the intersection tests)
    uint8_t contactPoint[12];                 // 24  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 6 sites in 5 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (point out parameter of the intersection tests)
    float normalA;                            // 30  // src: GUESS (confidence: high) (first normal filled by the triangle and swept intersection tests)
    float unk34;                              // 34
    float unk38;                              // 38
    float normalB;                            // 3C  // src: GUESS (confidence: high) (second normal filled by the intersection tests, swapped with the first)
    float unk40;                              // 40
    float unk44;                              // 44
    int64_t triangleA;                        // 48  std::int64_t  // src: GUESS (confidence: medium) (vertex pointers of the hit triangle of the first object)
    int64_t triangleB;                        // 50  std::int64_t  // src: GUESS (confidence: medium) (vertex pointers of the hit triangle of the second object)
};

static_assert(sizeof(NiCollisionContactRecord) == 0x58, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, rootA) == 0x00, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, rootB) == 0x08, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, objectA) == 0x10, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, objectB) == 0x18, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, collisionTime) == 0x20, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, contactPoint) == 0x24, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, normalA) == 0x30, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk34) == 0x34, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk38) == 0x38, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, normalB) == 0x3C, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk40) == 0x40, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, unk44) == 0x44, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, triangleA) == 0x48, "NiCollisionContactRecord layout");
static_assert(offsetof(NiCollisionContactRecord, triangleB) == 0x50, "NiCollisionContactRecord layout");
