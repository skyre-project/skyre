// name: PickRayRequest  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405cefc0
// PickRayRequest -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PickRayRequest {
    unsigned char _pad_0[0x10];
    uint32_t rayEnd;                          // 10  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (origin plus the ray vector, used as the end position of the linear cast)
    unsigned char _pad_14[0x10];
    uint32_t collisionFilterInfo;             // 24  std::uint32_t  // src: GUESS (confidence: high) (set to the caster's filter and copied into a collidable's collisionFilterInfo)
    unsigned char _pad_28[0x18];
    uint32_t hitDistance;                     // 40  std::uint32_t  // src: GUESS (confidence: medium) (receives the contact distance of the closest hit of the linear cast)
    unsigned char _pad_44[0x4C];
    uint8_t rayVector[24];                    // 90  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (direction times range; added to the start point to get the cast's end)
    void* closestHitCollector;                // A8  // src: GUESS (confidence: medium) (receives a closest ray hit collector before TESObjectCELL_Pick)
    void* unkB0;                              // B0
    void* allHitsCollector;                   // B8  // src: GUESS (confidence: medium) (receives an all-hits collector in FindPickTarget, zero otherwise)
};

static_assert(sizeof(PickRayRequest) == 0xC0, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, rayEnd) == 0x10, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, collisionFilterInfo) == 0x24, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, hitDistance) == 0x40, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, rayVector) == 0x90, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, closestHitCollector) == 0xA8, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unkB0) == 0xB0, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, allHitsCollector) == 0xB8, "PickRayRequest layout");
