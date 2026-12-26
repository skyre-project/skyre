// name: CollisionBvhNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f226a0
// CollisionBvhNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CollisionBvhNode {
    unsigned char _pad_0[0x10];
    void* sceneObject;                        // 10  // src: GUESS (confidence: medium) (its transform at 0x7C is applied to the OBB root in TestOBBCollisions)
    unsigned char _pad_18[0xC];
    int32_t velocityX;                        // 24  std::int32_t  // src: GUESS (confidence: medium) (copied to the OBB root velocity x before the OBB test)
    int32_t velocityY;                        // 28  std::int32_t  // src: GUESS (confidence: medium) (copied to the OBB root velocity y before the OBB test)
    int32_t velocityZ;                        // 2C  std::int32_t  // src: GUESS (confidence: medium) (copied to the OBB root velocity z before the OBB test)
    unsigned char _pad_30[0x4];
    uint32_t unk34;                           // 34  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_38[0x10];
    void* obbRoot;                            // 48  // src: GUESS (confidence: medium) (used as NiOBBRoot: gets delta time, velocity and transform in TestOBBCollisions)
    unsigned char _pad_50[0x10];
    void* worldVertices;                      // 60  // src: GUESS (confidence: high) (callers run NiCollisionData_CreateWorldVertices when it is null)
};

static_assert(sizeof(CollisionBvhNode) == 0x68, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, sceneObject) == 0x10, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, velocityX) == 0x24, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, velocityY) == 0x28, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, velocityZ) == 0x2C, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, unk34) == 0x34, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, obbRoot) == 0x48, "CollisionBvhNode layout");
static_assert(offsetof(CollisionBvhNode, worldVertices) == 0x60, "CollisionBvhNode layout");
