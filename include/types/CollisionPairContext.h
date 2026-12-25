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
    uint32_t propagationMode;                 // 30  std::uint32_t  // src: GUESS (confidence: high) (passed as both propagation mode arguments of FindCollisionProcessing)
    int32_t collisionMode;                    // 34  std::int32_t  // src: GUESS (confidence: medium) (type code checked against 1 and 3 to choose how the pair is traversed)
    int64_t modelBoundingVolume;              // 38  std::int64_t  // src: GUESS (confidence: medium) (passed to the other volume's update call together with a transform)
    int64_t worldBoundingVolume;              // 40  std::int64_t  // src: GUESS (confidence: medium) (updated from the model volume and passed to BoundingVolume TestIntersect)
    unsigned char _pad_48[0x18];
    int64_t worldVertices;                    // 60  std::int64_t  // src: GUESS (confidence: high) (when zero, CreateWorldVertices is called before the vertices are updated and tested)
    unsigned char _pad_68[0xC];
    uint16_t triangleCount;                   // 74  std::uint16_t  // src: GUESS (confidence: high) (loop bound for the indices passed to GetWorldTriangle)
    unsigned char _pad_76[0x2];
};

static_assert(sizeof(CollisionPairContext) == 0x78, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, unk24) == 0x24, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, propagationMode) == 0x30, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, collisionMode) == 0x34, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, modelBoundingVolume) == 0x38, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, worldBoundingVolume) == 0x40, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, worldVertices) == 0x60, "CollisionPairContext layout");
static_assert(offsetof(CollisionPairContext, triangleCount) == 0x74, "CollisionPairContext layout");
