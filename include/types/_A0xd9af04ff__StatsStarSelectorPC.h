// ?A0xd9af04ff::StatsStarSelectorPC -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd9af04ff__StatsStarSelectorPC;

struct _A0xd9af04ff__StatsStarSelectorPC_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(_A0xd9af04ff__StatsStarSelectorPC_vtbl) == 0x8, "_A0xd9af04ff__StatsStarSelectorPC vtable");

struct _A0xd9af04ff__StatsStarSelectorPC {
    union {
    void* __vftable;                          // 00
    const _A0xd9af04ff__StatsStarSelectorPC_vtbl* vtbl;
    };
    void* selectedStar;                       // 08  // src: GUESS (confidence: medium) (holds a reference to the nearest matching star node; StatsMenu reads it as the selection)
    int32_t currentTreeActorValue;            // 10  std::int32_t  // src: GUESS (confidence: medium) (StatsMenu sets it to the actor value of the current tree; star's value compared)
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* camera;                             // 20  // src: GUESS (confidence: medium) (dereferenced and passed as the camera to NiCamera WorldPtToScreenPt)
    float cursorPosX;                         // 28  // src: GUESS (confidence: medium) (subtracted from the star's screen x to get the distance)
    float cursorPosY;                         // 2C  // src: GUESS (confidence: medium) (set by StatsMenu from the cursor height; subtracted from the projected star y)
    float closestDistance;                    // 30  // src: GUESS (confidence: high) (starts at float max, lowered to the screen distance of each nearer star)
    uint8_t unk34;                            // 34  std::uint8_t
    unsigned char _pad_35[0x3];
};

static_assert(sizeof(_A0xd9af04ff__StatsStarSelectorPC) == 0x38, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, __vftable) == 0x00, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, selectedStar) == 0x08, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, currentTreeActorValue) == 0x10, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, unk14) == 0x14, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, unk18) == 0x18, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, camera) == 0x20, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, cursorPosX) == 0x28, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, cursorPosY) == 0x2C, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, closestDistance) == 0x30, "_A0xd9af04ff__StatsStarSelectorPC layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelectorPC, unk34) == 0x34, "_A0xd9af04ff__StatsStarSelectorPC layout");
