// name: PathPolylineData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411d7c10
// PathPolylineData -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PathPolylineData {
    unsigned char _pad_0[0x8];
    int32_t pointCapacity;                    // 08  std::int32_t  // src: GUESS (confidence: medium) (its sign picks inline or heap storage for pointData)
    unsigned char _pad_C[0x4];
    void* pointData;                          // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x68];
    int32_t pointCount;                       // 80  std::int32_t  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_84[0x4];
    int32_t detailedStartIndex;               // 88  std::int32_t  // src: GUESS (confidence: high) (point index up to which the first coarse stretch is measured)
    int32_t detailedEndIndex;                 // 8C  std::int32_t  // src: GUESS (confidence: high) (point index where the detailed path ends and the last coarse stretch begins)
    void* detailedPoints;                     // 90  // src: GUESS (confidence: high) (array of points whose positions are summed into the detailed path length)
    unsigned char _pad_98[0x8];
    uint32_t detailedPointCount;              // A0  std::uint32_t  // src: GUESS (confidence: high) (loop bound over the detailed points)
    unsigned char _pad_A4[0x4];
};

static_assert(sizeof(PathPolylineData) == 0xA8, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, pointCapacity) == 0x08, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, pointData) == 0x10, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, pointCount) == 0x80, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, detailedStartIndex) == 0x88, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, detailedEndIndex) == 0x8C, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, detailedPoints) == 0x90, "PathPolylineData layout");
static_assert(offsetof(PathPolylineData, detailedPointCount) == 0xA0, "PathPolylineData layout");
