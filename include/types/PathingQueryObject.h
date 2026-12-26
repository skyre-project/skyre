// name: PathingQueryObject  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404d7ec0
// PathingQueryObject -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PathingQueryObject {
    unsigned char _pad_0[0x10];
    float posX;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float posY;                               // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float posZ;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x3C];
    uint32_t flags;                           // 58  std::uint32_t  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    uint32_t goalPointY;                      // 5C  std::uint32_t  // src: GUESS (confidence: medium) (second word of the own point returned when useGoalPoint is set)
    uint32_t goalPointZ;                      // 60  std::uint32_t  // src: GUESS (confidence: medium) (third word of the own point returned when useGoalPoint is set)
    unsigned char _pad_64[0x1E];
    uint8_t unk82;                            // 82  std::uint8_t
    uint8_t unk83;                            // 83  std::uint8_t
    unsigned char _pad_84[0x4C];
    uint8_t unkD0;                            // D0  std::uint8_t
    unsigned char _pad_D1[0x5F];
    float minDistance;                        // 130  // src: GUESS (confidence: high) (lower end of the random radius; minDistance of the close point request)
    float maxDistance;                        // 134  // src: GUESS (confidence: high) (upper end of the random radius; maxDistance of the close point request)
    unsigned char _pad_138[0x1];
    uint8_t useGoalPoint;                     // 139  std::uint8_t  // src: GUESS (confidence: medium) (when set the request's own point is returned, else a random point on the triangle)
    unsigned char _pad_13A[0x6];
};

static_assert(sizeof(PathingQueryObject) == 0x140, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, posX) == 0x10, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, posY) == 0x14, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, posZ) == 0x18, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, flags) == 0x58, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, goalPointY) == 0x5C, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, goalPointZ) == 0x60, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, unk82) == 0x82, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, unk83) == 0x83, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, unkD0) == 0xD0, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, minDistance) == 0x130, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, maxDistance) == 0x134, "PathingQueryObject layout");
static_assert(offsetof(PathingQueryObject, useGoalPoint) == 0x139, "PathingQueryObject layout");
