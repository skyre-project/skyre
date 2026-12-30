// ?A0xd9af04ff::StatsStarSelector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd9af04ff__StatsStarSelector;

struct _A0xd9af04ff__StatsStarSelector_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(_A0xd9af04ff__StatsStarSelector_vtbl) == 0x8, "_A0xd9af04ff__StatsStarSelector vtable");

struct _A0xd9af04ff__StatsStarSelector {
    union {
    void* __vftable;                          // 00
    const _A0xd9af04ff__StatsStarSelector_vtbl* vtbl;
    };
    void* statsMenu;                          // 08  // src: GUESS (confidence: high) (passed as the StatsMenu to StatsMenu_GetNodeInfo)
    uint64_t bestNode;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (the candidate that wins the angle or distance test is assigned here)
    int64_t currentNode;                      // 18  std::int64_t  // src: GUESS (confidence: medium) (candidate equal to it is skipped, and links to it are checked for connection)
    float unk20;                              // 20
    float directionY;                         // 24  // src: GUESS (confidence: medium) (y term of the dot product with the unit offset that gives the angle)
    float unk28;                              // 28
    clib::NiPoint3 origin;                    // 2C  NiPoint3  // src: GUESS (confidence: medium) (x: subtracted from the candidate's x position to get the offset and distance; y: subtracted from the candidate's y position to get the offset and distance; z: subtracted from the candidate's z position to get the offset and distance)
    float projectionXX;                       // 38  // src: GUESS (confidence: medium) (matrix element that removes the axis part of a position)
    float projectionXY;                       // 3C  // src: GUESS (confidence: medium) (matrix element that removes the axis part of a position)
    float projectionXZ;                       // 40  // src: GUESS (confidence: medium) (matrix element that removes the axis part of a position)
    float projectionYX;                       // 44  // src: GUESS (confidence: medium) (matrix element that removes the axis part of a position)
    float projectionYY;                       // 48  // src: GUESS (confidence: medium) (matrix element that removes the axis part of a position)
    float projectionYZ;                       // 4C  // src: GUESS (confidence: medium) (matrix element that removes the axis part of a position)
    float unk50;                              // 50
    float unk54;                              // 54
    float unk58;                              // 58
    unsigned char _pad_5C[0x30];
    int32_t unk8C;                            // 8C  std::int32_t
    float bestAngle;                          // 90  // src: GUESS (confidence: high) (set to the winning candidate's angle and compared with the next one)
    float bestDistance;                       // 94  // src: GUESS (confidence: high) (set to the winning candidate's distance and compared with the next one)
    uint8_t hasConnectedBest;                 // 98  std::uint8_t  // src: GUESS (confidence: medium) (set when a linked candidate is taken, then only nearer linked ones replace it)
    uint8_t selectByDistanceOnly;             // 99  std::uint8_t  // src: GUESS (confidence: medium) (when set, positions are not rotated and the angle test is skipped)
    unsigned char _pad_9A[0x6];
};

static_assert(sizeof(_A0xd9af04ff__StatsStarSelector) == 0xA0, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, __vftable) == 0x00, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, statsMenu) == 0x08, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, bestNode) == 0x10, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, currentNode) == 0x18, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk20) == 0x20, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, directionY) == 0x24, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk28) == 0x28, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, origin) == 0x2C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, projectionXX) == 0x38, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, projectionXY) == 0x3C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, projectionXZ) == 0x40, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, projectionYX) == 0x44, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, projectionYY) == 0x48, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, projectionYZ) == 0x4C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk50) == 0x50, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk54) == 0x54, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk58) == 0x58, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk8C) == 0x8C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, bestAngle) == 0x90, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, bestDistance) == 0x94, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, hasConnectedBest) == 0x98, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, selectByDistanceOnly) == 0x99, "_A0xd9af04ff__StatsStarSelector layout");
